// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bff2、FUN_0009bf84、FUN_0009c074。
// 名称：FUN_00096392
// 地址：0x96392
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096392(undefined4 param_1)

{
  FUN_0009bff2();
  FUN_0009bf84(param_1,0x11);
  FUN_0009bf84(param_1,1);
  FUN_0009bf84(param_1,0xe);
  FUN_0009c074(0,param_1,param_1);
  return;
}
