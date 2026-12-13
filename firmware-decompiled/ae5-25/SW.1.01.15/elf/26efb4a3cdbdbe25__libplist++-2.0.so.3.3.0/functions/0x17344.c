// 功能：Dictionary：按下标访问元素。
// 名称：operator[]
// 地址：0x17344
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::operator[](std::__cxx11::string const&) */

undefined4 __thiscall PList::Dictionary::operator[](Dictionary *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  Dictionary *pDVar3;
  Dictionary *pDVar4;
  Dictionary *pDVar5;
  uint uVar6;
  uint uVar7;
  Dictionary *pDVar8;
  void *__s2;
  bool bVar9;
  undefined1 auStack_30 [4];
  string *local_2c [2];

  pDVar8 = this + 0x10;
  if (*(Dictionary **)(this + 0x14) != (Dictionary *)0x0) {
    uVar6 = *(uint *)(param_1 + 4);
    __s2 = *(void **)param_1;
    pDVar3 = *(Dictionary **)(this + 0x14);
    pDVar5 = pDVar8;
    do {
      uVar7 = *(uint *)(pDVar3 + 0x14);
      uVar2 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = uVar6;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(*(void **)(pDVar3 + 0x10),__s2,uVar2), iVar1 == 0)) {
        iVar1 = uVar7 - uVar6;
      }
      if (iVar1 < 0) {
        pDVar4 = *(Dictionary **)(pDVar3 + 0xc);
      }
      else {
        pDVar4 = *(Dictionary **)(pDVar3 + 8);
        pDVar5 = pDVar3;
      }
      pDVar3 = pDVar4;
    } while (pDVar4 != (Dictionary *)0x0);
    bVar9 = pDVar8 != pDVar5;
    pDVar8 = pDVar5;
    if (bVar9) {
      uVar7 = *(uint *)(pDVar5 + 0x14);
      uVar2 = uVar6;
      if (uVar7 <= uVar6) {
        uVar2 = uVar7;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(pDVar5 + 0x10),uVar2), iVar1 == 0)) {
        iVar1 = uVar6 - uVar7;
      }
      if (-1 < iVar1) {
        return *(undefined4 *)(pDVar5 + 0x28);
      }
    }
  }
  local_2c[0] = param_1;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                    (this + 0xc,pDVar8,&DAT_00018490,local_2c,auStack_30);
  return *(undefined4 *)(iVar1 + 0x28);
}
