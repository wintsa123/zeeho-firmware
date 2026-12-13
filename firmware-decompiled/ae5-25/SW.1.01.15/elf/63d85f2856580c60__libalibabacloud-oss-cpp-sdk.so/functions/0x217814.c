// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x217814
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::~vector() */

vector<std::thread,std::allocator<std::thread>> * __thiscall
std::vector<std::thread,std::allocator<std::thread>>::~vector
          (vector<std::thread,std::allocator<std::thread>> *this)

{
  allocator *paVar1;
  thread *ptVar2;
  thread *ptVar3;

  ptVar2 = *(thread **)this;
  ptVar3 = *(thread **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                     ((_Vector_base<std::thread,std::allocator<std::thread>> *)this);
  _Destroy<std::thread*,std::thread>(ptVar2,ptVar3,paVar1);
  _Vector_base<std::thread,std::allocator<std::thread>>::~_Vector_base
            ((_Vector_base<std::thread,std::allocator<std::thread>> *)this);
  return this;
}
