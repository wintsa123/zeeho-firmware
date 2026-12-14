// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000170d6、std::__cxx11::string::string、FUN_00018fc4、FUN_00019036，使用字符串 "[ServiceFramework]"，读写参数对象字段。
// 名称：FUN_000190fc
// 地址：0x190fc
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000190fc(int param_1,string *param_2,undefined4 param_3)

{
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  string asStack_38 [24];
  undefined1 auStack_20 [8];

  FUN_0001631c(auStack_50,"[ServiceFramework]","ServiceProxyManager","registered",0);
  FUN_000170d6(auStack_5c,param_1);
  std::__cxx11::string::string(asStack_38,param_2);
  FUN_00018fc4(auStack_20,param_3);
  FUN_00019036(auStack_58,param_1 + 0x18,asStack_38);
  FUN_0001823e(auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_000170e6(auStack_5c);
  FUN_000163f4(auStack_50);
  return;
}
