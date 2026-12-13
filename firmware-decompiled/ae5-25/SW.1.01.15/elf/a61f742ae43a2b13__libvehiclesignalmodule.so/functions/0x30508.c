// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x30508
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (unsigned int, long long, long long, void*), void (*)(unsigned int,
   long long, long long, void*)>::_M_invoke(std::_Any_data const&, unsigned int&&, long long&&, long
   long&&, void*&&) */

void std::
     _Function_handler<void(unsigned_int,long_long,long_long,void*),void(*)(unsigned_int,long_long,long_long,void*)>
     ::_M_invoke(_Any_data *param_1,uint *param_2,longlong *param_3,longlong *param_4,void **param_5
                )

{
  (**(code **)param_1)
            (*param_2,param_2,(int)*param_3,*(undefined4 *)((int)param_3 + 4),(int)*param_4,
             *(undefined4 *)((int)param_4 + 4),*param_5);
  return;
}
