// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032b18，返回处理结果。
// 名称：FUN_00032b4c
// 地址：0x32b4c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00032b4c(void)

{
  int iVar1;

  iVar1 = FUN_00032b18();
  return -(uint)(iVar1 == 0);
}
