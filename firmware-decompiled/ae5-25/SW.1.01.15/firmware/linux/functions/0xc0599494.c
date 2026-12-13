// 功能：功能未能确认；SCSI的释放路径（scsi_mq_free_sgtables），调用 sg_free_table_chained。
// 名称：scsi_mq_free_sgtables
// 地址：0xc0599494
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_mq_free_sgtables(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6c) != 0) {
    sg_free_table_chained(param_1 + 0x68,1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 0xe4);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x94), iVar1 != 0)) {
    sg_free_table_chained(iVar1,1);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return;
  }
  sg_free_table_chained(iVar1,1);
  return;
}
