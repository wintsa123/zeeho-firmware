// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x44 处的操作。
// 名称：scsi_eh_finish_cmd
// 地址：0xc0596c68
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_eh_finish_cmd(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  piVar1 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 0xc;
  *(int *)(param_1 + 0xc) = param_2;
  *(int **)(param_1 + 0x10) = piVar1;
  *piVar1 = param_1 + 0xc;
  return;
}
