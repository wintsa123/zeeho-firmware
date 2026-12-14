// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000866dc、FUN_00097514。
// 名称：FUN_0009752a
// 地址：0x9752a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009752a(undefined4 param_1)

{
  undefined1 auStack_100c [4104];

  FUN_000866dc(param_1,auStack_100c);
  FUN_00097514();
  return;
}
