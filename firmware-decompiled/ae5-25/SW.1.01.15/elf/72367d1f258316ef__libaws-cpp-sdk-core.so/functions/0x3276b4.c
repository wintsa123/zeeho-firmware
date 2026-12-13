// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3276b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::vector(std::vector<void*, std::allocator<void*> >&&)
    */

vector<void*,std::allocator<void*>> * __thiscall
std::vector<void*,std::allocator<void*>>::vector
          (vector<void*,std::allocator<void*>> *this,vector *param_1)

{
  _Vector_base<void*,std::allocator<void*>>::_Vector_base
            ((_Vector_base<void*,std::allocator<void*>> *)this,(_Vector_base *)param_1);
  return this;
}
