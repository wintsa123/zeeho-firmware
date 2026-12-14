// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::piecewise_construct_t_const&>、FUN_001c9956、FUN_001cd76c、std::forward<std::tuple<>>、operator_new。
// 名称：FUN_001cd78c
// 地址：0x1cd78c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cd78c(undefined4 param_1,void *param_2,type *param_3,undefined4 param_4,type *param_5)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 local_1c;
  undefined1 auStack_18 [4];
  undefined1 local_14;

  std::forward<std::piecewise_construct_t_const&>(param_3);
  uVar1 = FUN_001c9956(param_4);
  FUN_001cd76c(auStack_18,uVar1);
  std::forward<std::tuple<>>(param_5);
  pvVar2 = operator_new(0x20,param_2);
  FUN_001ce010(pvVar2,local_1c,auStack_18,local_14);
  return;
}
