// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1e965c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e9738 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > const&) */

vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
* __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::operator=(vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
            *this,vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  *pvVar8;
  InventoryOptionalField *pIVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  InventoryOptionalField *pIVar13;
  int iVar14;
  InventoryOptionalField *pIVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::
          __alloc_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>,AlibabaCloud::OSS::InventoryOptionalField>
          ::_S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001e9702;
  cVar1 = __gnu_cxx::
          __alloc_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>,AlibabaCloud::OSS::InventoryOptionalField>
          ::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_001e96b0:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                         *)this);
    paVar4 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                         *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001e96b0;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
    ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                     *)this,*(InventoryOptionalField **)this,*(int *)(this + 8) - *(int *)this >> 2)
    ;
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                       *)this);
  paVar4 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                       *)param_1);
  __alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>(paVar3,paVar4);
LAB_001e9702:
  uVar5 = size((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                   *)param_1);
    pvVar8 = (vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
              *)end((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                     *)param_1);
    pIVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pIVar13 = *(InventoryOptionalField **)this;
    pIVar15 = *(InventoryOptionalField **)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                         *)this);
    _Destroy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
              (pIVar13,pIVar15,paVar3);
    _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
    ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                     *)this,*(InventoryOptionalField **)this,*(int *)(this + 8) - *(int *)this >> 2)
    ;
    *(InventoryOptionalField **)this = pIVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5 * 4;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pIVar9 = *(InventoryOptionalField **)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*>
                (pIVar9,(InventoryOptionalField *)(iVar14 + iVar2 * 4),
                 *(InventoryOptionalField **)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      pIVar9 = *(InventoryOptionalField **)(param_1 + 4);
      pIVar13 = *(InventoryOptionalField **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                           *)this);
      __uninitialized_copy_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
                ((InventoryOptionalField *)(iVar14 + iVar2 * 4),pIVar9,pIVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                     *)param_1);
      uVar10 = end((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                    *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                           *)this);
      _Destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5 * 4;
  return this;
}
