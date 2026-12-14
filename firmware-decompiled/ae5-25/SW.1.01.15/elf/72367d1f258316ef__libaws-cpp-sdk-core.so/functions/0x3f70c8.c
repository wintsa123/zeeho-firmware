// 功能：构造 _Sp_counted_ptr_inplace<HttpClientStream> 控制块：初始化 _Sp_counted_base、设置 vtable，并在内嵌存储上构造 allocator 与指针。
// 名称：FUN_003f70c8
// 地址：0x3f70c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_003f70c8(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined4 local_1c;
  undefined4 local_18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)local_14 = &PTR_FUN_003f730e_1_0065beb4;
  p_Var2 = local_14 + 0xc;
  puVar1 = (undefined4 *)FUN_003f6ebc(&local_1c);
  FUN_003f71de(p_Var2,local_18,*puVar1,param_4);
  return local_14;
}
