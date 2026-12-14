// 功能：扣减全局 AIO 请求计数：若计数 _DAT_c0844998 小于 param_1 则 warn_slowpath_null("fs/aio.c",0x2c4) 并把计数重置为 0，否则正常减去 param_1
// 名称：aio_nr_sub
// 地址：0xc04bcb8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aio_nr_sub(uint param_1)

{
  if (_DAT_c0844998 < param_1) {
    warn_slowpath_null("fs/aio.c",0x2c4);
    _DAT_c0844998 = 0;
    return;
  }
  _DAT_c0844998 = _DAT_c0844998 - param_1;
  return;
}
