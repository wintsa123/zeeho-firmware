// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xc0a32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::vector(unsigned int, std::allocator<double> const&)
    */

vector<double,std::allocator<double>> * __thiscall
std::vector<double,std::allocator<double>>::vector
          (vector<double,std::allocator<double>> *this,uint param_1,allocator *param_2)

{
  uint uVar1;

  uVar1 = _S_check_init_len(param_1,param_2);
  _Vector_base<double,std::allocator<double>>::_Vector_base
            ((_Vector_base<double,std::allocator<double>> *)this,uVar1,param_2);
  _M_default_initialize(this,param_1);
  return this;
}
