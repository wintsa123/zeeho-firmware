// 功能：通过过程链接表转发对 getgid 的调用。
// 名称：getgid
// 地址：0x420159f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getgid(void)

{
  __gid_t _Var1;

  _Var1 = getgid();
  return _Var1;
}
