// 功能：通过过程链接表转发对 getuid 的调用。
// 名称：getuid
// 地址：0x414d0a10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;

  _Var1 = getuid();
  return _Var1;
}
