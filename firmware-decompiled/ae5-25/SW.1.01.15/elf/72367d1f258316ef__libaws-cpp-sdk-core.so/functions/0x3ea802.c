// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x3ea802
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView> >::~vector() */

vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> * __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::~vector
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this)

{
  StlAllocator *pSVar1;
  JsonView *pJVar2;
  JsonView *pJVar3;

  pJVar2 = *(JsonView **)(this + 4);
  pJVar3 = *(JsonView **)(this + 8);
  pSVar1 = (StlAllocator *)
           _Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
           _M_get_Tp_allocator((_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                                *)this);
  _Destroy<Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>(pJVar2,pJVar3,pSVar1);
  _Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::~_Vector_base
            ((_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *)this);
  return this;
}
