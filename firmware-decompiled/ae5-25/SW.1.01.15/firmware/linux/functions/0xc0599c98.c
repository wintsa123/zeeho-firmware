// 功能：功能未能确认；SCSI的初始化路径（scsi_init_sgtable），调用 sg_alloc_table_chained、blk_rq_map_sg、software_udf。
// 名称：scsi_init_sgtable
// 地址：0xc0599c98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_init_sgtable(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  iVar2 = sg_alloc_table_chained(param_2,*(undefined2 *)(param_1 + 0x90),*param_2);
  if (iVar2 != 0) {
    return 2;
  }
  uVar3 = blk_rq_map_sg(*(undefined4 *)(param_1 + 0x18),param_1,*param_2);
  if ((uint)param_2[1] < uVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0599cd0);
    (*pcVar1)();
  }
  param_2[1] = uVar3;
  param_2[3] = *(undefined4 *)(param_1 + 0x34);
  return 0;
}
