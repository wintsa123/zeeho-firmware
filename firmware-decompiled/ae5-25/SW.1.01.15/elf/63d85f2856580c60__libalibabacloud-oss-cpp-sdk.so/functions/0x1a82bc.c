// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1a82bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a8396 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<unsigned char, std::allocator<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar8;
  uchar *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  uchar *puVar13;
  int iVar14;
  uchar *puVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::__alloc_traits<std::allocator<unsigned_char>,unsigned_char>::
          _S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001a8360;
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<unsigned_char>,unsigned_char>::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_001a8310:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    paVar4 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001a8310;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
               *(int *)(this + 8) - *(int *)this);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  paVar4 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  __alloc_on_copy<std::allocator<unsigned_char>>(paVar3,paVar4);
LAB_001a8360:
  uVar5 = size((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             end((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    puVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    puVar13 = *(uchar **)this;
    puVar15 = *(uchar **)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    _Destroy<unsigned_char*,unsigned_char>(puVar13,puVar15,paVar3);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
               *(int *)(this + 8) - *(int *)this);
    *(uchar **)this = puVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      puVar9 = *(uchar **)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<unsigned_char*,unsigned_char*>(puVar9,(uchar *)(iVar14 + iVar2),*(uchar **)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      puVar9 = *(uchar **)(param_1 + 4);
      puVar13 = *(uchar **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      __uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>
                ((uchar *)(iVar14 + iVar2),puVar9,puVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      uVar10 = end((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      _Destroy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5;
  return this;
}
