// 功能：功能未能确认；SCSI的注销路径（scsi_unregister），调用 put_device。
// 名称：scsi_unregister
// 地址：0xc0596310
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_unregister(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x3a4);
  iVar1 = *(int *)(param_1 + 0x3a0);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x3a0) = 0x100;
  *(undefined4 *)(param_1 + 0x3a4) = 0x200;
  put_device();
  return;
}
