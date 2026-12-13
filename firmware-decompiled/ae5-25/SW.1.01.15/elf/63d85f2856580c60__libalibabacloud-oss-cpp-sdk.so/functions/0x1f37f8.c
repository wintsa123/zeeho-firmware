// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1f37f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001f38e0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string
   > > const&) */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar8;
  string *psVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  string *psVar13;
  int iVar14;
  string *psVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string>,std::__cxx11::string>::
          _S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001f38aa;
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string>,std::__cxx11::string>::
          _S_always_equal();
  if (cVar1 == '\x01') {
LAB_001f384c:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)this);
    paVar4 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001f384c;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_deallocate
              ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
               *(string **)this,(*(int *)(this + 8) - *(int *)this >> 3) * -0x55555555);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                *)this);
  paVar4 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                *)param_1);
  __alloc_on_copy<std::allocator<std::__cxx11::string>>(paVar3,paVar4);
LAB_001f38aa:
  uVar5 = size((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
    pvVar8 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
             end((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
    psVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    psVar13 = *(string **)this;
    psVar15 = *(string **)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)this);
    _Destroy<std::__cxx11::string*,std::__cxx11::string>(psVar13,psVar15,paVar3);
    _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_deallocate
              ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
               *(string **)this,(*(int *)(this + 8) - *(int *)this >> 3) * -0x55555555);
    *(string **)this = psVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5 * 0x18;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      psVar9 = *(string **)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<std::__cxx11::string*,std::__cxx11::string*>
                (psVar9,(string *)(iVar14 + iVar2 * 0x18),*(string **)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      psVar9 = *(string **)(param_1 + 4);
      psVar13 = *(string **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
               _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                    *)this);
      __uninitialized_copy_a<std::__cxx11::string*,std::__cxx11::string*,std::__cxx11::string>
                ((string *)(iVar14 + iVar2 * 0x18),psVar9,psVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
      uVar10 = end((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
               _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                    *)this);
      _Destroy<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5 * 0x18;
  return this;
}
