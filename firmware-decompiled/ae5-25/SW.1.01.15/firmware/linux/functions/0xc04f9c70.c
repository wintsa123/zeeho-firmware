// 功能：功能未能确认；YAFFS的检查路径（yaffs_check_chunk_bit），调用 software_udf、yaffs_verify_chunk_bit_id。
// 名称：yaffs_check_chunk_bit
// 地址：0xc04f9c70
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_check_chunk_bit(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xf4);
  if ((param_2 < iVar4) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075d538,param_2,DAT_c081a3c0 << 1,param_2,param_4);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f9cc4);
    (*pcVar1)();
  }
  iVar3 = *(int *)(param_1 + 0x148);
  yaffs_verify_chunk_bit_id();
  uVar2 = param_3 + 7 & (int)param_3 >> 0x20;
  if (param_3 < 0xfffffff9) {
    uVar2 = param_3;
  }
  return (int)(uint)*(byte *)(*(int *)(param_1 + 0x140) + ((int)uVar2 >> 3) +
                             iVar3 * (param_2 - iVar4)) >> (param_3 & 7) & 1;
}
