// 功能：将调用转发给外部函数 geteuid。
// 名称：geteuid
// 地址：0x31d6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;

  _Var1 = geteuid();
  return _Var1;
}
