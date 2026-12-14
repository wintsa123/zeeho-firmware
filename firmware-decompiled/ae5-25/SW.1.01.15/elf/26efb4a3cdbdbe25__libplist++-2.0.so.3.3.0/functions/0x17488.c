// 功能：实现 Set：设置、写入或发送数据；调用 PList::Dictionary::Set、Structure::UpdateNodeParent、Node::GetPlist、plist_dict_set_item、std::tuple<std::__cxx11::string_const&>,std::tuple<>>，操作全局量 LAB_000175ca、DAT_00018490，根据条件分支处理，包含循环遍历。
// 名称：Set
// 地址：0x17488
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Set(std::__cxx11::string const&, PList::Node const*) */

Dictionary * __thiscall PList::Dictionary::Set(Dictionary *this,string *param_1,Node *param_2)

{
  Node *this_00;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  Dictionary *pDVar4;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  *this_01;
  uint uVar5;
  Dictionary *pDVar6;
  uint uVar7;
  Dictionary *pDVar8;
  undefined4 uVar9;
  Dictionary *pDVar10;
  undefined4 uVar11;
  uint uVar12;
  void *__s2;
  Dictionary *pDVar13;
  bool bVar14;
  undefined1 auStack_30 [4];
  string *local_2c [2];

  if (param_2 == (Node *)0x0) {
    return this + 0x10;
  }
  this_01 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
             *)(this + 0xc);
  pDVar13 = this + 0x10;
  this_00 = (Node *)(**(code **)(*(int *)param_2 + 8))(param_2);
  Structure::UpdateNodeParent((Node *)this);
  uVar9 = *(undefined4 *)(this + 4);
  uVar11 = *(undefined4 *)param_1;
  uVar1 = Node::GetPlist(this_00);
  plist_dict_set_item(uVar9,uVar11,uVar1);
  pDVar6 = *(Dictionary **)(this + 0x14);
  pDVar4 = pDVar13;
  if (pDVar6 == (Dictionary *)0x0) {
LAB_000175ca:
    local_2c[0] = param_1;
    iVar2 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
            ::
            _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                      (this_01,pDVar4,&DAT_00018490,local_2c,auStack_30);
    piVar3 = *(int **)(iVar2 + 0x28);
    if (piVar3 != (int *)0x0) {
LAB_0001753e:
      (**(code **)(*piVar3 + 4))();
    }
    pDVar6 = *(Dictionary **)(this + 0x14);
    if (pDVar6 != (Dictionary *)0x0) {
      __s2 = *(void **)param_1;
      uVar12 = *(uint *)(param_1 + 4);
      goto LAB_0001754e;
    }
  }
  else {
    __s2 = *(void **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    pDVar8 = pDVar6;
    do {
      uVar7 = *(uint *)(pDVar8 + 0x14);
      uVar5 = uVar7;
      if (uVar12 <= uVar7) {
        uVar5 = uVar12;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(pDVar8 + 0x10),__s2,uVar5), iVar2 == 0)) {
        iVar2 = uVar7 - uVar12;
      }
      if (iVar2 < 0) {
        pDVar10 = *(Dictionary **)(pDVar8 + 0xc);
      }
      else {
        pDVar10 = *(Dictionary **)(pDVar8 + 8);
        pDVar4 = pDVar8;
      }
      pDVar8 = pDVar10;
    } while (pDVar10 != (Dictionary *)0x0);
    if (pDVar13 == pDVar4) goto LAB_000175ca;
    uVar7 = *(uint *)(pDVar4 + 0x14);
    uVar5 = uVar12;
    if (uVar7 <= uVar12) {
      uVar5 = uVar7;
    }
    if ((uVar5 == 0) || (iVar2 = memcmp(__s2,*(void **)(pDVar4 + 0x10),uVar5), iVar2 == 0)) {
      iVar2 = uVar12 - uVar7;
    }
    if (iVar2 < 0) goto LAB_000175ca;
    piVar3 = *(int **)(pDVar4 + 0x28);
    if (piVar3 != (int *)0x0) goto LAB_0001753e;
LAB_0001754e:
    pDVar4 = pDVar13;
    do {
      uVar7 = *(uint *)(pDVar6 + 0x14);
      uVar5 = uVar7;
      if (uVar12 <= uVar7) {
        uVar5 = uVar12;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(pDVar6 + 0x10),__s2,uVar5), iVar2 == 0)) {
        iVar2 = uVar7 - uVar12;
      }
      if (iVar2 < 0) {
        pDVar8 = *(Dictionary **)(pDVar6 + 0xc);
      }
      else {
        pDVar8 = *(Dictionary **)(pDVar6 + 8);
        pDVar4 = pDVar6;
      }
      pDVar6 = pDVar8;
    } while (pDVar8 != (Dictionary *)0x0);
    bVar14 = pDVar13 != pDVar4;
    pDVar13 = pDVar4;
    if (bVar14) {
      uVar7 = *(uint *)(pDVar4 + 0x14);
      uVar5 = uVar12;
      if (uVar7 <= uVar12) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(__s2,*(void **)(pDVar4 + 0x10),uVar5), iVar2 == 0)) {
        iVar2 = uVar12 - uVar7;
      }
      if (-1 < iVar2) goto LAB_00017598;
    }
  }
  local_2c[0] = param_1;
  pDVar4 = (Dictionary *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                     (this_01,pDVar13,&DAT_00018490,local_2c,auStack_30);
LAB_00017598:
  *(Node **)(pDVar4 + 0x28) = this_00;
  pDVar4 = (Dictionary *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
           ::find(this_01,param_1);
  return pDVar4;
}
