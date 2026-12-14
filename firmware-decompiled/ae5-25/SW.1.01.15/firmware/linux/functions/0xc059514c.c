// 功能：在给定 target 的设备链表按 LUN 查找 sdev，不做引用计数。
// 名称：__scsi_device_lookup_by_target
// 地址：0xc059514c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __scsi_device_lookup_by_target(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  while( true ) {
    if ((int *)(param_1 + 0xc) == piVar1) {
      return 0;
    }
    if ((piVar1[0xdd] != 4) && (piVar1[0x11] == param_4 && piVar1[0x10] == param_3)) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)(piVar1 + -4);
}
