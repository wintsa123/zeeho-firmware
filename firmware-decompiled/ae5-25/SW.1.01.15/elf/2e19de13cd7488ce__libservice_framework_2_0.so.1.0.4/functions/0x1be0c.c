// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、std::__cxx11::string::string、std::__cxx11::string::_M_dispose、FUN_000170d6、FUN_0001bd54，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001be0c
// 地址：0x1be0c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001be0c(int param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 auStack_50 [24];
  string asStack_38 [28];

  FUN_0001631c(auStack_50,"[ServiceFramework]","SubServiceProxyManager","destory",0);
  puVar2 = *(undefined4 **)(param_1 + 4);
  pcVar3 = *(code **)*puVar2;
  std::__cxx11::string::string(asStack_38,param_2);
  (*pcVar3)(puVar2,asStack_38);
  std::__cxx11::string::_M_dispose();
  FUN_000170d6(asStack_38,param_1 + 8);
  p_Var1 = (_Rb_tree_node_base *)FUN_0001bd54(param_1 + 0x20,param_2);
  if ((_Rb_tree_node_base *)(param_1 + 0x24) == p_Var1) {
    __android_log_print(5,"[ServiceFramework][SubServiceProxyManager]",
                        "remove sub service proxy failed:proxy missing!!!");
  }
  else {
    std::_Rb_tree_rebalance_for_erase(p_Var1,(_Rb_tree_node_base *)(param_1 + 0x24));
    FUN_0001bb16();
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  }
  FUN_000170e6(asStack_38);
  FUN_000163f4(auStack_50);
  return;
}
