// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d044，返回处理结果。
// 名称：FUN_0003fbb2
// 地址：0x3fbb2
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_0003fbb2(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 auStack_9 [5];

  bVar1 = FUN_0001d044(param_1,param_2,auStack_9);
  return bVar1 ^ 1;
}
