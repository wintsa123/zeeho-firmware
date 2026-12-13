// 功能：功能未能确认；可见对 scsi_is_host_device 的调用。
// 名称：target_alloc
// 地址：0xc05cc514
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 target_alloc(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x18);
  do {
    iVar1 = scsi_is_host_device(piVar2);
    if (iVar1 != 0) {
      piVar3 = piVar2 + -0x4c;
      break;
    }
    piVar2 = (int *)*piVar2;
    piVar3 = (int *)0x0;
  } while (piVar2 != (int *)0x0);
  *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) | 8;
  if ((char)piVar3[0xfc] == '\x04') {
    *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) | 4;
  }
  return 0;
}
