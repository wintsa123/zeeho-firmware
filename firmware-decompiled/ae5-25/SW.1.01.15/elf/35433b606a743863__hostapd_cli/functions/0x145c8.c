// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014594，返回处理结果。
// 名称：FUN_000145c8
// 地址：0x145c8
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

int FUN_000145c8(void)

{
  int iVar1;

  iVar1 = FUN_00014594();
  return -(uint)(iVar1 == 0);
}
