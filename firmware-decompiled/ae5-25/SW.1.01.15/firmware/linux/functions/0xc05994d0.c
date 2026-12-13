// 功能：功能未能确认；SCSI的释放路径（scsi_release_buffers），调用 sg_free_table_chained、__memzero。
// 名称：scsi_release_buffers
// 地址：0xc05994d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_release_buffers(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (*(int *)(param_1 + 0x6c) != 0) {
    sg_free_table_chained(param_1 + 0x68,0);
  }
  __memzero(param_1 + 0x68,0x14);
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return;
  }
  sg_free_table_chained(iVar1,0,extraout_r2,param_4);
  return;
}
