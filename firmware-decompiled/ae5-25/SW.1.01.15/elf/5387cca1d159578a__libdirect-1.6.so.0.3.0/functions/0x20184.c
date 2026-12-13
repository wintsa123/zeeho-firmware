// 功能：调用 getuid 并返回其结果。
// 名称：direct_getuid
// 地址：0x20184
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t direct_getuid(void)

{
  __uid_t _Var1;

  _Var1 = getuid();
  return _Var1;
}
