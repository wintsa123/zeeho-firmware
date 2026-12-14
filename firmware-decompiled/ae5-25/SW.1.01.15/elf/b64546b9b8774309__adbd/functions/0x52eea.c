// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac，使用字符串 "ex_data.c"，并访问全局量 DAT_000e2954，返回处理结果。
// 名称：FUN_00052eea
// 地址：0x52eea
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00052eea(void)

{
  int iVar1;

  FUN_000295ac(9,2,"ex_data.c",0x175);
  iVar1 = DAT_000e2954;
  DAT_000e2954 = DAT_000e2954 + 1;
  FUN_000295ac(10,2,"ex_data.c",0x177);
  return iVar1;
}
