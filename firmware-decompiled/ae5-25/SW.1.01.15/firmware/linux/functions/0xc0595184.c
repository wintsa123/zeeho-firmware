// 功能：在 host 设备链表按 channel/target/lun 三元组查找 scsi_device，调用方持锁。
// 名称：__scsi_device_lookup
// 地址：0xc0595184
// 组件：Linux
// 反编译器：Ghidra 12.2

int __scsi_device_lookup
              (int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar1) {
      return 0;
    }
    if (((piVar1[0x10] == param_2) && (piVar1[0xf] == param_3)) &&
       (piVar1[0x13] == param_6 && piVar1[0x12] == param_5)) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)(piVar1 + -2);
}
