// 功能：通过过程链接表转发对 getegid 的调用。
// 名称：getegid
// 地址：0x42015730
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getegid(void)

{
  __gid_t _Var1;

  _Var1 = getegid();
  return _Var1;
}
