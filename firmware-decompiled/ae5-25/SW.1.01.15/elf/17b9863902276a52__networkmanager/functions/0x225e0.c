// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、__android_log_print、FUN_000225a6、std::_Rb_tree_rebalance_for_erase、std::__cxx11::string::_M_dispose，使用字符串 "WifiConfig"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000225e0
// 地址：0x225e0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000225e0(int param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiConfig","WifiConfig","resetSoftapCfgAttr",0);
  if (*(int *)(param_2 + 4) == 0) {
    __android_log_print(6,"WifiConfig","Ivalid param attr!");
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)FUN_000225a6(param_1,param_2);
    if ((_Rb_tree_node_base *)(param_1 + 4) != p_Var1) {
      pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var1,(_Rb_tree_node_base *)(param_1 + 4))
      ;
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar2);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
  }
  FUN_00017d80(auStack_30);
  return 0;
}
