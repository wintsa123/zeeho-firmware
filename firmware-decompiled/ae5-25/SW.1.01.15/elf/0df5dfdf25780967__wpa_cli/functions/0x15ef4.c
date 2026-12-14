// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ec0，返回处理结果。
// 名称：FUN_00015ef4
// 地址：0x15ef4
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

int FUN_00015ef4(void)

{
  int iVar1;

  iVar1 = FUN_00015ec0();
  return -(uint)(iVar1 == 0);
}
