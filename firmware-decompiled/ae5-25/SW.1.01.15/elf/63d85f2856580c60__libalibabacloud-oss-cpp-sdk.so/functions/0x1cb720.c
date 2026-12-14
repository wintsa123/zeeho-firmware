// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d74、FUN_001c954a、FUN_001c9838、FUN_001c713e、FUN_001c919c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001cb720
// 地址：0x1cb720
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *
FUN_001cb720(pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *param_1,undefined4 param_2,
            undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  char local_11;

  local_20 = (_Rb_tree_node_base *)FUN_001c6d74(param_2);
  local_24 = (_Rb_tree_node_base *)FUN_001c954a(param_2);
  local_11 = '\x01';
  while (local_20 != (_Rb_tree_node_base *)0x0) {
    local_24 = local_20;
    uVar1 = FUN_001c9838(local_20);
    local_11 = FUN_001c713e(param_2,param_3,uVar1);
    if (local_11 == '\0') {
      local_20 = (_Rb_tree_node_base *)FUN_001c919c(local_20);
    }
    else {
      local_20 = (_Rb_tree_node_base *)FUN_001c91b4(local_20);
    }
  }
  FUN_001c9378(&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = FUN_001c72da(param_2);
    iVar2 = FUN_001c4db4(&local_28,&local_1c);
    if (iVar2 != 0) {
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>*&,std::_Rb_tree_node_base*&,true>
                (param_1,(_Rb_tree_node **)&local_20,&local_24);
      return param_1;
    }
    FUN_001c4d6a(&local_28);
  }
  uVar1 = FUN_001c98d8(local_28);
  iVar2 = FUN_001c713e(param_2,uVar1,param_3);
  if (iVar2 == 0) {
    local_18 = (_Rb_tree_node_base *)0x0;
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,true>(param_1,&local_28,&local_18);
  }
  else {
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>*&,std::_Rb_tree_node_base*&,true>
              (param_1,(_Rb_tree_node **)&local_20,&local_24);
  }
  return param_1;
}
