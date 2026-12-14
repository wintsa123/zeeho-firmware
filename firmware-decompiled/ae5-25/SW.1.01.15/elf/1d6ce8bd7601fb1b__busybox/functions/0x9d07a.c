// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b214。
// 名称：FUN_0009d07a
// 地址：0x9d07a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d07a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0008b214(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
