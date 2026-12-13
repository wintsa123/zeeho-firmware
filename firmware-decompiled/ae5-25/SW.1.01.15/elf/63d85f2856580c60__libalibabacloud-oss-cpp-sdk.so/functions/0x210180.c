// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x210180
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002101e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::vector(std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > const&) */

vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> * __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::vector
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,
          vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Tag *pTVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1);
  _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_M_get_Tp_allocator
            ((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1)
  ;
  __gnu_cxx::__alloc_traits<std::allocator<AlibabaCloud::OSS::Tag>,AlibabaCloud::OSS::Tag>::
  _S_select_on_copy(aaStack_1c);
  _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this,
             uVar1,aaStack_1c);
  allocator<AlibabaCloud::OSS::Tag>::~allocator((allocator<AlibabaCloud::OSS::Tag> *)aaStack_1c);
  begin((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1);
  uVar2 = end((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
          _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                               *)this);
  pTVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
                     (uVar3,uVar2,uVar5,uVar3);
  *(Tag **)(this + 4) = pTVar4;
  return this;
}
