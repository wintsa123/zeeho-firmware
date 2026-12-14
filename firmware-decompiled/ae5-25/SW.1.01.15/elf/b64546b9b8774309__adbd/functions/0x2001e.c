// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac，使用字符串 "err.c"，并访问全局量 DAT_000e2680，返回处理结果。
// 名称：FUN_0002001e
// 地址：0x2001e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002001e(void)

{
  int iVar1;

  FUN_000295ac(9,1,"err.c",0x227);
  iVar1 = DAT_000e2680;
  DAT_000e2680 = DAT_000e2680 + 1;
  FUN_000295ac(10,1,"err.c",0x229);
  return iVar1;
}
