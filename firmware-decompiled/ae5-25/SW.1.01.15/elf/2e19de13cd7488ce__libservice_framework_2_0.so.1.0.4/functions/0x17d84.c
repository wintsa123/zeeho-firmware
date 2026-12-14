// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001631c、__assert_fail、service_framework_binder::ClientsManager::destory、FUN_000177f4、FUN_000170d6，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017d84
// 地址：0x17d84
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017d84(int param_1,int param_2)

{
  undefined4 *puVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [28];

  FUN_0001631c(auStack_30,"[ServiceFramework]","ClientsManager","destory",0);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("client!=NULL","coupler/binder/clients/ClientsManager.cpp",0x34,
                  "void service_framework_binder::ClientsManager::destory(service_framework::IClient*)"
                 );
  }
  puVar1 = (undefined4 *)FUN_000177f4(param_2);
  local_3c = *puVar1;
  uStack_38 = puVar1[1];
  uStack_34 = puVar1[2];
  FUN_000170d6(auStack_40,param_1 + 4);
  p_Var2 = (_Rb_tree_node_base *)FUN_00017d48(param_1 + 0x1c,&local_3c);
  if ((_Rb_tree_node_base *)(param_1 + 0x20) == p_Var2) {
    __android_log_print(5,"[ServiceFramework][ClientsManager]","destory client fail,client invaild")
    ;
  }
  else {
    pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase
                               (p_Var2,(_Rb_tree_node_base *)(param_1 + 0x20));
    FUN_00017a7e((int)pvVar3 + 0x1c);
    operator_delete(pvVar3);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  }
  FUN_000170e6(auStack_40);
  FUN_000163f4(auStack_30);
  return;
}
