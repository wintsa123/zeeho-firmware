// 功能：TcTouchConfig：检查 Config。
// 名称：checkConfig
// 地址：0x803b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::checkConfig() */

uint __thiscall TcTouchConfig::checkConfig(TcTouchConfig *this)

{
  void *__s;
  int iVar1;
  size_t __n;

  __s = operator_new__(*(uint *)(this + 0x18));
  __n = *(size_t *)(this + 0x18);
  memset(__s,0,__n);
  iVar1 = memcmp(*(void **)(this + 0x1c),__s,__n);
  printf("%s %d result = %d\n","checkConfig",0x14c,(uint)(iVar1 != 0));
  operator_delete__(__s);
  return (uint)(iVar1 != 0);
}
