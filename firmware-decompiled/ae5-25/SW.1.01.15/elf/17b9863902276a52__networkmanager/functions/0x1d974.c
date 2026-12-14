// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_0001c424、HierarchicalStateMachine::StateMachine::sendMessage、FUN_0001d746、operator_new，使用字符串 "WifiManagerImpl"，并访问全局量 LAB_0001db22，根据条件分支处理。
// 名称：FUN_0001d974
// 地址：0x1d974
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d974(int param_1,string *param_2)

{
  undefined1 uVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *p_Stack_44;
  undefined1 auStack_40 [28];

  FUN_00017c9c(auStack_40,"WifiManagerImpl","WifiManagerImpl","enableWifiAp",0);
  iVar2 = FUN_0001c424(param_1,param_2);
  if (iVar2 != 0) {
    HierarchicalStateMachine::StateMachine::sendMessage(iVar2);
    goto LAB_0001db22;
  }
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 0x3c);
  p_Var5 = p_Var7;
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x40);
  while (p_Var6 != (_Rb_tree_node_base *)0x0) {
    iVar2 = FUN_0001d746(p_Var6 + 0x10,param_2);
    if (iVar2 == 0) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
      p_Var5 = p_Var6;
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
    }
    p_Var6 = p_Var3;
  }
  if ((p_Var7 == p_Var5) || (iVar2 = FUN_0001d746(param_2,p_Var5 + 0x10), iVar2 != 0)) {
    p_Var3 = operator_new(0x2c);
    this = (string *)(p_Var3 + 0x10);
    std::__cxx11::string::string(this,param_2);
    *(undefined4 *)(p_Var3 + 0x28) = 0;
    if (p_Var7 == p_Var5) {
      if (*(int *)(param_1 + 0x4c) == 0) {
LAB_0001da14:
        FUN_0001d914(&local_48,param_1 + 0x38,this);
        p_Var4 = p_Stack_44;
        p_Var6 = local_48;
        goto LAB_0001da22;
      }
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x48);
      iVar2 = FUN_0001d746(p_Var4 + 0x10,this);
      if (iVar2 == 0) goto LAB_0001da14;
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
        p_Var5 = (_Rb_tree_node_base *)0x0;
        goto LAB_0001db02;
      }
LAB_0001da2a:
      if (p_Var4 == p_Var7) {
LAB_0001dafc:
        uVar1 = true;
      }
      else {
        uVar1 = FUN_0001d746(this,p_Var4 + 0x10);
      }
      std::_Rb_tree_insert_and_rebalance((bool)uVar1,p_Var3,p_Var4,p_Var7);
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
      p_Var5 = p_Var3;
    }
    else {
      iVar2 = FUN_0001d746(this,p_Var5 + 0x10);
      if (iVar2 == 0) {
        iVar2 = FUN_0001d746(p_Var5 + 0x10,this);
        if (iVar2 != 0) {
          p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x48);
          if (p_Var5 != *(_Rb_tree_node_base **)(param_1 + 0x48)) {
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
            iVar2 = FUN_0001d746(this,p_Var4 + 0x10);
            if (iVar2 == 0) {
              FUN_0001d914(&local_48,param_1 + 0x38,this);
              p_Var4 = p_Stack_44;
              p_Var6 = local_48;
            }
            else if (*(int *)(p_Var5 + 0xc) == 0) {
              p_Var4 = p_Var5;
              p_Var6 = (_Rb_tree_node_base *)0x0;
            }
            else {
              p_Var6 = p_Var4;
            }
          }
LAB_0001dab2:
          goto LAB_0001da22;
        }
      }
      else {
        p_Var4 = p_Var5;
        p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x44);
        if (p_Var5 != *(_Rb_tree_node_base **)(param_1 + 0x44)) {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
          iVar2 = FUN_0001d746(p_Var4 + 0x10,this);
          if (iVar2 == 0) goto LAB_0001da14;
          p_Var6 = (_Rb_tree_node_base *)0x0;
          if (*(int *)(p_Var4 + 0xc) == 0) goto LAB_0001dab2;
          p_Var4 = p_Var5;
          p_Var6 = p_Var5;
        }
LAB_0001da22:
        p_Var5 = p_Var6;
        if (p_Var4 != (_Rb_tree_node_base *)0x0) {
          if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_0001da2a;
          goto LAB_0001dafc;
        }
      }
LAB_0001db02:
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var3);
    }
  }
  *(undefined4 *)(p_Var5 + 0x28) = 1;
  __android_log_print(5,"WifiManagerImpl","Can\'t find wifi device[%s], break.",
                      *(undefined4 *)param_2);
LAB_0001db22:
  FUN_00017d80(auStack_40);
  return 0;
}
