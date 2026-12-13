// 功能：功能未能确认；可见对 printk、software_udf 的调用。
// 名称：yaffs_verify_chunk_bit_id
// 地址：0xc04f9b04
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_chunk_bit_id(int param_1,int param_2,int param_3)

{
  code *pcVar1;

  if (((*(int *)(param_1 + 0xf4) <= param_2) &&
      (param_2 <= *(int *)(param_1 + 0xf8) && -1 < param_3)) && (param_3 < *(int *)(param_1 + 0xc)))
  {
    return;
  }
  if (DAT_c081a3c0 << 1 < 0) {
    printk(&DAT_c075d514);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04f9b36);
  (*pcVar1)();
}
