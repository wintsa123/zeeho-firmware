// 功能：调用 getgid 并返回其结果。
// 名称：_gfortran_getgid
// 地址：0xa439c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t _gfortran_getgid(void)

{
  __gid_t _Var1;

  _Var1 = getgid();
  return _Var1;
}
