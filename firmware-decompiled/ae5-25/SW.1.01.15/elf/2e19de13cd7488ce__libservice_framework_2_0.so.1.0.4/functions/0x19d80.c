// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_00019740、FUN_00019868、_Rb_tree、FUN_0001631c，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_DAT_0002e0b0，读写参数对象字段。
// 名称：FUN_00019d80
// 地址：0x19d80
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00019d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_30 [24];

  android::RefBase::RefBase((RefBase *)(param_1 + 0xc));
  FUN_00019740(param_1,&PTR_DAT_0002e0b0);
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_00019aac_1_0002e7b0;
  param_1[0xc] = &PTR_LAB_00019f82_1_0002e7f8;
  param_1[1] = &PTR_LAB_00019f7c_1_0002e7cc;
  param_1[2] = param_2;
  FUN_00019868(param_1 + 4,param_4);
  param_1[5] = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 6));
  FUN_0001631c(auStack_30,"[ServiceFramework]","NotifierManager","Notifier",0);
  FUN_000163f4(auStack_30);
  return param_1;
}
