// 功能：功能未能确认。
// 名称：scsi_cmd_get_serial
// 地址：0xc0595120
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_cmd_get_serial(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xe4);
  *(int *)(param_1 + 0xe4) = iVar1 + 1;
  *(int *)(param_2 + 0x48) = iVar1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xe4);
    *(int *)(param_1 + 0xe4) = iVar1 + 1;
    *(int *)(param_2 + 0x48) = iVar1;
  }
  return;
}
