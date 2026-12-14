// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c3fd8、FUN_001c46b8、FUN_001c3ff4，读写参数对象字段，返回处理结果。
// 名称：FUN_001b7f08
// 地址：0x1b7f08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b7f08(int param_1,string *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  string asStack_2c [24];
  undefined4 local_14;

  FUN_001c3fd8(&local_38);
  local_38 = *param_3;
  uStack_34 = param_3[1];
  uStack_30 = param_3[2];
  std::__cxx11::string::operator=(asStack_2c,param_2);
  local_14 = param_4;
  FUN_001c46b8(param_1 + 0x28,&local_38);
  FUN_001c3ff4(&local_38);
  return 0;
}
