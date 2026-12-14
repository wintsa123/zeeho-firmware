// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138，返回处理结果。
// 名称：FUN_0000e98c
// 地址：0xe98c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e98c(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00009138();
  *puVar1 = param_1;
  return 0xffffffff;
}
