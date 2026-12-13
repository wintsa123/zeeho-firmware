// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1dca34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001dca9a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::vector(std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > const&)
    */

vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> * __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Part *pPVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1);
  _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_get_Tp_allocator
            ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             param_1);
  __gnu_cxx::__alloc_traits<std::allocator<AlibabaCloud::OSS::Part>,AlibabaCloud::OSS::Part>::
  _S_select_on_copy(aaStack_1c);
  _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)this,
             uVar1,aaStack_1c);
  allocator<AlibabaCloud::OSS::Part>::~allocator((allocator<AlibabaCloud::OSS::Part> *)aaStack_1c);
  begin((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1);
  uVar2 = end((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
          _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                               *)this);
  pPVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
                     (uVar3,uVar2,uVar5,uVar3);
  *(Part **)(this + 4) = pPVar4;
  return this;
}
