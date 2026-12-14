// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0020a03e、std::forward<std::iostream&>、std::forward<int&>、FUN_0020a084、FUN_0020a056，返回处理结果。
// 名称：FUN_00209f02
// 地址：0x209f02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00209f02(undefined4 param_1,type *param_2,type *param_3)

{
  iostream *piVar1;
  int *piVar2;
  undefined1 auStack_14 [8];

  FUN_0020a03e(auStack_14);
  piVar1 = std::forward<std::iostream&>(param_2);
  piVar2 = std::forward<int&>(param_3);
  FUN_0020a084(param_1,auStack_14,piVar1,piVar2);
  FUN_0020a056(auStack_14);
  return param_1;
}
