// 功能：Value：移除 索引。
// 名称：removeIndex
// 地址：0x77194
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeIndex(unsigned int, Json::Value*) */

undefined4 __thiscall Json::Value::removeIndex(Value *this,uint param_1,Value *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Value *pVVar5;
  void *pvVar6;
  _Rb_tree_node_base *p_Var7;
  uint uVar8;
  _Rb_tree_node_base *p_Var9;
  undefined4 uVar10;
  int iVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined1 auStack_40 [4];
  CZString *local_3c;
  CZString aCStack_38 [8];
  CZString aCStack_30 [12];

  iVar1 = type(this);
  if (iVar1 != 6) {
    return 0;
  }
  CZString::CZString(aCStack_38,param_1);
  iVar1 = *(int *)(*(int *)this + 8);
  iVar11 = *(int *)this + 4;
  uVar10 = 0;
  iVar4 = iVar11;
  if (iVar1 != 0) {
    do {
      while (iVar2 = iVar1, iVar1 = CZString::operator<((CZString *)(iVar2 + 0x10),aCStack_38),
            iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_000771e8;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
    } while (*(int *)(iVar2 + 0xc) != 0);
LAB_000771e8:
    if (iVar11 == iVar4) {
      iVar1 = *(int *)this;
    }
    else {
      iVar2 = CZString::operator<(aCStack_38,(CZString *)(iVar4 + 0x10));
      iVar1 = *(int *)this;
      if (iVar2 != 0) {
        iVar4 = iVar11;
      }
    }
    if (iVar1 + 4 == iVar4) {
      uVar10 = 0;
    }
    else {
      if (param_2 != (Value *)0x0) {
        operator=(param_2,(Value *)(iVar4 + 0x18));
      }
      iVar1 = size(this);
      uVar8 = iVar1 - 1;
      if (param_1 < uVar8) {
        do {
          CZString::CZString(aCStack_30,param_1);
          iVar11 = *(int *)this;
          iVar2 = iVar11 + 4;
          iVar1 = *(int *)(iVar11 + 8);
          iVar4 = iVar2;
          if (*(int *)(iVar11 + 8) == 0) {
LAB_00077276:
            local_3c = aCStack_30;
            iVar4 = std::
                    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
                              (iVar11,iVar4,&DAT_00087ab0,&local_3c,auStack_40);
          }
          else {
            do {
              iVar3 = CZString::operator<((CZString *)(iVar1 + 0x10),aCStack_30);
              if (iVar3 == 0) {
                iVar3 = *(int *)(iVar1 + 8);
                iVar4 = iVar1;
              }
              else {
                iVar3 = *(int *)(iVar1 + 0xc);
              }
              iVar1 = iVar3;
            } while (iVar3 != 0);
            if ((iVar2 == iVar4) ||
               (iVar1 = CZString::operator<(aCStack_30,(CZString *)(iVar4 + 0x10)), iVar1 != 0))
            goto LAB_00077276;
          }
          param_1 = param_1 + 1;
          pVVar5 = (Value *)operator[](this,param_1);
          operator=((Value *)(iVar4 + 0x18),pVVar5);
          CZString::~CZString(aCStack_30);
        } while (param_1 < uVar8);
      }
      CZString::CZString(aCStack_30,uVar8);
      iVar1 = *(int *)this;
      p_Var13 = (_Rb_tree_node_base *)(iVar1 + 4);
      p_Var7 = *(_Rb_tree_node_base **)(iVar1 + 8);
      p_Var12 = p_Var13;
      if (*(_Rb_tree_node_base **)(iVar1 + 8) == (_Rb_tree_node_base *)0x0) {
        p_Var7 = p_Var13;
      }
      else {
        do {
          iVar1 = CZString::operator<((CZString *)(p_Var7 + 0x10),aCStack_30);
          if (iVar1 == 0) {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 8);
            p_Var12 = p_Var7;
          }
          else {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
          }
          p_Var7 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node_base *)0x0);
        if (p_Var12 == p_Var13) {
          iVar1 = *(int *)this;
          p_Var7 = (_Rb_tree_node_base *)(iVar1 + 4);
        }
        else {
          iVar4 = CZString::operator<(aCStack_30,(CZString *)(p_Var12 + 0x10));
          iVar1 = *(int *)this;
          if (iVar4 == 0) {
            p_Var13 = p_Var12;
          }
          p_Var7 = (_Rb_tree_node_base *)(iVar1 + 4);
        }
      }
      pvVar6 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var13,p_Var7);
      ~Value((Value *)((int)pvVar6 + 0x18));
      CZString::~CZString((CZString *)((int)pvVar6 + 0x10));
      uVar10 = 1;
      operator_delete(pvVar6);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
      CZString::~CZString(aCStack_30);
    }
  }
  CZString::~CZString(aCStack_38);
  return uVar10;
}
