// 功能：转发到 __uninitialized_fill_n<false>::__uninit_fill_n，用给定 vector<double> 值在未初始化区间构造 n 个元素。
// 名称：uninitialized_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
// 地址：0xce4da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<double, std::allocator<double> >* std::uninitialized_fill_n<std::vector<double,
   std::allocator<double> >*, unsigned int, std::vector<double, std::allocator<double> >
   >(std::vector<double, std::allocator<double> >*, unsigned int, std::vector<double,
   std::allocator<double> > const&) */

vector * std::
         uninitialized_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
                   (vector *param_1,uint param_2,vector *param_3)

{
  vector *pvVar1;

  pvVar1 = __uninitialized_fill_n<false>::
           __uninit_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
                     (param_1,param_2,param_3);
  return pvVar1;
}
