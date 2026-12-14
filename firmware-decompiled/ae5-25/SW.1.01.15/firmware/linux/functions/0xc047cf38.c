// 功能：munlock 单个已隔离页：根据 page_mapcount 判断是否仍被映射，必要时 try_to_munlock 等待映射解除并回退放回 LRU，否则清除 mlocked 标记，处理 page lock。
// 名称：__munlock_isolated_page
// 地址：0xc047cf38
// 组件：Linux
// 反编译器：Ghidra 12.2

void __munlock_isolated_page(int *param_1)

{
  int iVar1;

  if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
    iVar1 = __page_mapcount(param_1);
  }
  else {
    iVar1 = param_1[3] + 1;
  }
  if (1 < iVar1) {
    try_to_munlock(param_1);
  }
  putback_lru_page(param_1);
  return;
}
