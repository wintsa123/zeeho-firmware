// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1d6e28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d6f04 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<void*, std::allocator<void*> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<void*,
   std::allocator<void*> > const&) */

vector<void*,std::allocator<void*>> * __thiscall
std::vector<void*,std::allocator<void*>>::operator=
          (vector<void*,std::allocator<void*>> *this,vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<void*,std::allocator<void*>> *pvVar8;
  void **ppvVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  void **ppvVar13;
  int iVar14;
  void **ppvVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::__alloc_traits<std::allocator<void*>,void*>::_S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001d6ece;
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<void*>,void*>::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_001d6e7c:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)this);
    paVar4 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001d6e7c;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<void*,std::allocator<void*>>::_M_deallocate
              ((_Vector_base<void*,std::allocator<void*>> *)this,*(void ***)this,
               *(int *)(this + 8) - *(int *)this >> 2);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                     ((_Vector_base<void*,std::allocator<void*>> *)this);
  paVar4 = (allocator *)
           _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                     ((_Vector_base<void*,std::allocator<void*>> *)param_1);
  __alloc_on_copy<std::allocator<void*>>(paVar3,paVar4);
LAB_001d6ece:
  uVar5 = size((vector<void*,std::allocator<void*>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<void*,std::allocator<void*>> *)param_1);
    pvVar8 = (vector<void*,std::allocator<void*>> *)
             end((vector<void*,std::allocator<void*>> *)param_1);
    ppvVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
                        (pvVar8,uVar5,uVar7,pvVar8);
    ppvVar13 = *(void ***)this;
    ppvVar15 = *(void ***)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)this);
    _Destroy<void**,void*>(ppvVar13,ppvVar15,paVar3);
    _Vector_base<void*,std::allocator<void*>>::_M_deallocate
              ((_Vector_base<void*,std::allocator<void*>> *)this,*(void ***)this,
               *(int *)(this + 8) - *(int *)this >> 2);
    *(void ***)this = ppvVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5 * 4;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      ppvVar9 = *(void ***)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<void**,void**>(ppvVar9,(void **)(iVar14 + iVar2 * 4),*(void ***)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      ppvVar9 = *(void ***)(param_1 + 4);
      ppvVar13 = *(void ***)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                         ((_Vector_base<void*,std::allocator<void*>> *)this);
      __uninitialized_copy_a<void**,void**,void*>
                ((void **)(iVar14 + iVar2 * 4),ppvVar9,ppvVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<void*,std::allocator<void*>> *)param_1);
      uVar10 = end((vector<void*,std::allocator<void*>> *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                         ((_Vector_base<void*,std::allocator<void*>> *)this);
      _Destroy<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>,void*>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5 * 4;
  return this;
}
