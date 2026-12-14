// 功能：循环调用 _Construct<vector<double>,const vector<double>&> 在未初始化区间构造 n 个 vector<double> 并返回尾指针。
// 名称：__uninit_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
// 地址：0xd076c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >*
   std::__uninitialized_fill_n<false>::__uninit_fill_n<std::vector<double, std::allocator<double>
   >*, unsigned int, std::vector<double, std::allocator<double> > >(std::vector<double,
   std::allocator<double> >*, unsigned int, std::vector<double, std::allocator<double> > const&) */

vector * std::__uninitialized_fill_n<false>::
         __uninit_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
                   (vector *param_1,uint param_2,vector *param_3)

{
  vector *pvVar1;
  uint local_18;
  vector *local_c;

  local_c = param_1;
  for (local_18 = param_2; local_18 != 0; local_18 = local_18 - 1) {
    pvVar1 = __addressof<std::vector<double,std::allocator<double>>>(local_c);
    _Construct<std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>const&>
              (pvVar1,param_3);
    local_c = local_c + 0xc;
  }
  return local_c;
}
