// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c54b2、FUN_001c521a、FUN_001cdf92、FUN_001c54da，根据条件分支处理，包含循环遍历。
// 名称：FUN_001cd5ae
// 地址：0x1cd5ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001cd5ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 uStack00000000;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  local_10 = std::__lc_rai<std::bidirectional_iterator_tag,std::bidirectional_iterator_tag>::
             __newlast1<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
                       (param_1,param_2,param_3,param_4);
  while( true ) {
    iVar2 = FUN_001c54b2(&local_c,&local_10);
    if ((iVar2 == 0) ||
       (bVar1 = std::__lc_rai<std::bidirectional_iterator_tag,std::bidirectional_iterator_tag>::
                __cnd2<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
                          (local_14,local_18), !bVar1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      iVar2 = FUN_001c521a(&local_c,&local_10);
      if ((iVar2 == 0) || (iVar2 = FUN_001c54b2(&local_14,&local_18), iVar2 == 0)) {
        return 0;
      }
      return 1;
    }
    iVar2 = FUN_001cdf92(&param_5,local_c,local_14);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_001cdf92(&param_5,local_14,local_c);
    if (iVar2 != 0) break;
    FUN_001c54da(&local_c);
    FUN_001c54da(&local_14);
  }
  return 0;
}
