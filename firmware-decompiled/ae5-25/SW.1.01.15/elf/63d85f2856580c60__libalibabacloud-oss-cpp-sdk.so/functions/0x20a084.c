// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::iostream&>、std::forward<int&>、FUN_0020a22a，返回处理结果。
// 名称：FUN_0020a084
// 地址：0x20a084
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0020a084(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4)

{
  iostream *piVar1;
  int *piVar2;

  piVar1 = std::forward<std::iostream&>(param_3);
  piVar2 = std::forward<int&>(param_4);
  FUN_0020a22a(param_1,param_2,piVar1,piVar2);
  return param_1;
}
