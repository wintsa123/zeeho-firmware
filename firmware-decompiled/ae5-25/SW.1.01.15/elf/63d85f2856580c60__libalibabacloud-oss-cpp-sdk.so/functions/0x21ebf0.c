// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x21ebf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (unsigned int, long long, long long, void*), void (*)(unsigned int,
   long long, long long, void*)>::_M_invoke(std::_Any_data const&, unsigned int&&, long long&&, long
   long&&, void*&&) */

void std::
     _Function_handler<void(unsigned_int,long_long,long_long,void*),void(*)(unsigned_int,long_long,long_long,void*)>
     ::_M_invoke(_Any_data *param_1,uint *param_2,longlong *param_3,longlong *param_4,void **param_5
                )

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;

  puVar1 = (undefined4 *)
           _Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::
           _M_get_pointer(param_1);
  pcVar4 = (code *)*puVar1;
  puVar2 = forward<unsigned_int>((type *)param_2);
  uVar3 = *puVar2;
  forward<long_long>((type *)param_3);
  forward<long_long>((type *)param_4);
  forward<void*>((type *)param_5);
  (*pcVar4)(uVar3);
  return;
}
