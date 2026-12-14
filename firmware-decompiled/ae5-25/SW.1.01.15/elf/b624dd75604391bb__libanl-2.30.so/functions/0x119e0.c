// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000119a8，返回处理结果。
// 名称：FUN_000119e0
// 地址：0x119e0
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  FUN_000119a8(param_1,0,param_2,0,&local_c);
  return local_c;
}
