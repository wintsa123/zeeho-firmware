// 功能：通过过程链接表转发对 std::__uninitialized_fill_n::__uninit_fill_n 的调用。
// 名称：__uninit_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
// 地址：0x9cc8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector * std::__uninitialized_fill_n<false>::
         __uninit_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
                   (vector *param_1,uint param_2,vector *param_3)

{
  vector *pvVar1;

  pvVar1 = __uninit_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
                     (param_1,param_2,param_3);
  return pvVar1;
}
