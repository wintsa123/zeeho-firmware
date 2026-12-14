// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977ac、FUN_0009ef76，使用字符串 "pausing: can\'t %s %s"。
// 名称：FUN_00053ec0
// 地址：0x53ec0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053ec0(undefined4 param_1,undefined4 param_2)

{
  FUN_000977ac("pausing: can\'t %s %s",param_1,param_2);
  FUN_0009ef76(3);
  return;
}
