// 功能：basic_string：执行赋值操作。
// 名称：operator=
// 地址：0x3f2246
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::operator=
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  allocator *paVar4;
  allocator *paVar5;
  uint uVar6;
  char *pcVar7;
  StlAllocator *pSVar8;
  StlAllocator *pSVar9;
  undefined4 uVar10;
  StlAllocator<char> aSStack_1c [4];
  char *local_18;
  uint local_14;

  iVar3 = __gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,char>::_S_propagate_on_copy_assign
                    ();
  if (iVar3 == 0) goto LAB_003f2356;
  cVar2 = __gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,char>::_S_always_equal();
  if ((cVar2 == '\x01') || (cVar2 = _M_is_local(this), cVar2 == '\x01')) {
LAB_003f229e:
    bVar1 = false;
  }
  else {
    paVar4 = (allocator *)_M_get_allocator(this);
    paVar5 = (allocator *)
             _M_get_allocator((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
    iVar3 = std::operator!=(paVar4,paVar5);
    if (iVar3 == 0) goto LAB_003f229e;
    bVar1 = true;
  }
  if (bVar1) {
    uVar6 = size((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1);
    if (uVar6 < 0x10) {
      _M_destroy(this,*(uint *)(this + 0xc));
      pcVar7 = (char *)_M_local_data(this);
      _M_data(this,pcVar7);
      _M_set_length(this,0);
    }
    else {
      local_14 = size((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                      param_1);
      pSVar8 = (StlAllocator *)
               _M_get_allocator((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                                 *)param_1);
      Aws::Crt::StlAllocator<char>::StlAllocator(aSStack_1c,pSVar8);
      local_18 = (char *)allocator_traits<Aws::Crt::StlAllocator<char>>::allocate
                                   ((StlAllocator *)aSStack_1c,local_14 + 1);
      _M_destroy(this,*(uint *)(this + 0xc));
      _M_data(this,local_18);
      _M_capacity(this,local_14);
      _M_set_length(this,local_14);
      Aws::Crt::StlAllocator<char>::~StlAllocator(aSStack_1c);
    }
  }
  pSVar8 = (StlAllocator *)_M_get_allocator(this);
  pSVar9 = (StlAllocator *)
           _M_get_allocator((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                             *)param_1);
  __alloc_on_copy<Aws::Crt::StlAllocator<char>>(pSVar8,pSVar9);
LAB_003f2356:
  uVar10 = assign(this,param_1);
  return uVar10;
}
