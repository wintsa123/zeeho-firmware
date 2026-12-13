// 功能：析构 RE 对象。
// 名称：~RE
// 地址：0xa4268
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::RE::~RE() */

RE * __thiscall testing::internal::RE::~RE(RE *this)

{
  if (this[4] != (RE)0x0) {
    regfree((regex_t *)(this + 0x28));
    regfree((regex_t *)(this + 8));
  }
  free(*(void **)this);
  return this;
}
