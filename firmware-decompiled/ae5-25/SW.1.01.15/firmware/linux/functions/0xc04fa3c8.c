// 功能：调试校验已回收块：调用 yaffs_verify_blk 做基础校验后，确认块状态为回收中(0x80)或空(0x30)，否则在调试标志开启时打印块状态异常信息。
// 名称：yaffs_verify_collected_blk
// 地址：0xc04fa3c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_collected_blk
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  yaffs_verify_blk();
  bVar1 = *(byte *)(param_2 + 2) & 0xf0;
  if ((bVar1 == 0x80 || bVar1 == 0x30) || (-1 < DAT_c081a3c0 << 1)) {
    return;
  }
  printk(&DAT_c075d658,param_3,*(byte *)(param_2 + 2) >> 4,param_4);
  return;
}
