// 功能：将调用转发给外部函数 getuid。
// 名称：getuid
// 地址：0x31d68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;

  _Var1 = getuid();
  return _Var1;
}
