// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e658，返回处理结果。
// 名称：FUN_0000dcd4
// 地址：0xdcd4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000dcd4(void)

{
  int iVar1;

  iVar1 = FUN_0000e658();
  return *(undefined4 *)(iVar1 + 8);
}
