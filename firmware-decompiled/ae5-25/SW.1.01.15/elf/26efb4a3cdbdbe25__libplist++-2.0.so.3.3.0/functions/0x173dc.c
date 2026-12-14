// 功能：实现 Remove：清理、释放相关资源或注销对象；调用 PList::Dictionary::Remove、plist_dict_remove_item、memcmp、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、erase，操作全局量 LAB_00017450、DAT_00018490，根据条件分支处理，包含循环遍历。
// 名称：Remove
// 地址：0x173dc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Remove(std::__cxx11::string const&) */

void __thiscall PList::Dictionary::Remove(Dictionary *this,string *param_1)

{
  int iVar1;
  Dictionary *pDVar2;
  uint uVar3;
  Dictionary *pDVar4;
  Dictionary *pDVar5;
  uint uVar6;
  Dictionary *pDVar7;
  uint uVar8;
  void *__s2;
  bool bVar9;
  undefined1 auStack_30 [4];
  string *local_2c [2];

  pDVar7 = this + 0x10;
  plist_dict_remove_item(*(undefined4 *)(this + 4),*(undefined4 *)param_1);
  if (*(Dictionary **)(this + 0x14) != (Dictionary *)0x0) {
    uVar6 = *(uint *)(param_1 + 4);
    __s2 = *(void **)param_1;
    pDVar4 = *(Dictionary **)(this + 0x14);
    pDVar2 = pDVar7;
    do {
      uVar8 = *(uint *)(pDVar4 + 0x14);
      uVar3 = uVar8;
      if (uVar6 <= uVar8) {
        uVar3 = uVar6;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(pDVar4 + 0x10),__s2,uVar3), iVar1 == 0)) {
        iVar1 = uVar8 - uVar6;
      }
      if (iVar1 < 0) {
        pDVar5 = *(Dictionary **)(pDVar4 + 0xc);
      }
      else {
        pDVar5 = *(Dictionary **)(pDVar4 + 8);
        pDVar2 = pDVar4;
      }
      pDVar4 = pDVar5;
    } while (pDVar5 != (Dictionary *)0x0);
    bVar9 = pDVar7 != pDVar2;
    pDVar7 = pDVar2;
    if (bVar9) {
      uVar8 = *(uint *)(pDVar2 + 0x14);
      uVar3 = uVar6;
      if (uVar8 <= uVar6) {
        uVar3 = uVar8;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp(__s2,*(void **)(pDVar2 + 0x10),uVar3), iVar1 == 0)) {
        iVar1 = uVar6 - uVar8;
      }
      if (-1 < iVar1) goto LAB_00017450;
    }
  }
  local_2c[0] = param_1;
  pDVar2 = (Dictionary *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                     ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                       *)(this + 0xc),pDVar7,&DAT_00018490,local_2c,auStack_30);
LAB_00017450:
  if (*(int **)(pDVar2 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(pDVar2 + 0x28) + 4))();
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
           *)(this + 0xc),param_1);
  return;
}
