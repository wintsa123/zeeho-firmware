// 功能：构造 _Save_errno 对象。
// 名称：_Save_errno
// 地址：0x1eb516
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* _Save_errno() */

_Save_errno * __thiscall
__gnu_cxx::
__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
::_Save_errno::_Save_errno(_Save_errno *this)

{
  int *piVar1;

  piVar1 = __errno_location();
  *(int *)this = *piVar1;
  piVar1 = __errno_location();
  *piVar1 = 0;
  return this;
}
