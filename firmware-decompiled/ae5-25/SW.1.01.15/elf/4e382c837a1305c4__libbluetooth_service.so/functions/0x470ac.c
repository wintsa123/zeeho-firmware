// 功能：实现 releaseCallback：清理、释放相关资源或注销对象；调用 spbt::BlueToothServerToApplicationEventHandler::releaseCallback、find、__android_log_print、FUN_000463c4、std::_Rb_tree_rebalance_for_erase，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。
// 名称：releaseCallback
// 地址：0x470ac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::releaseCallback(int,
   android::sp<spbt::IBlueToothCallback> const&) */

bool spbt::BlueToothServerToApplicationEventHandler::releaseCallback(int param_1,sp *param_2)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  sp *local_1c [2];
  _Rb_tree_node_base *local_14 [2];

  local_1c[0] = param_2;
  local_14[0] = (_Rb_tree_node_base *)
                std::
                _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                ::find((_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                        *)(param_1 + 8),(int *)local_1c);
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 0xc);
  bVar4 = local_14[0] == p_Var3;
  if (!bVar4) {
    __android_log_print(3,"BlueToothImpl","releaseCallback key=%d in map",local_1c[0]);
    p_Var1 = (_Rb_tree_node_base *)FUN_000463c4(local_14);
    pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var1,p_Var3);
    android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)((int)pvVar2 + 0x14))
    ;
    operator_delete(pvVar2);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  return bVar4;
}
