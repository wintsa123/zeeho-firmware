// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086a58。
// 名称：FUN_00098be8
// 地址：0x98be8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098be8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00086a58(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
