// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x3ee6f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::~vector() */

vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> * __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::~vector
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          )

{
  StlAllocator *pSVar1;
  aws_credentials_provider **ppaVar2;
  aws_credentials_provider **ppaVar3;

  ppaVar2 = *(aws_credentials_provider ***)(this + 4);
  ppaVar3 = *(aws_credentials_provider ***)(this + 8);
  pSVar1 = (StlAllocator *)
           _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                       *)this);
  _Destroy<aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
            (ppaVar2,ppaVar3,pSVar1);
  _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  ~_Vector_base((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                 *)this);
  return this;
}
