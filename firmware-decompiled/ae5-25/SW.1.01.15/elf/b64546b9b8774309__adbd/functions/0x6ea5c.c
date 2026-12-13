// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0006ea5c
// 地址：0x6ea5c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006ea5c(int *param_1)

{
  FUN_000295ac(9,0x1e,"eng_table.c",0xe3);
  if (*param_1 != 0) {
    FUN_000405c0(*param_1,0x6ea43);
    FUN_0004033a(*param_1);
    *param_1 = 0;
  }
  FUN_000295ac(10,0x1e,"eng_table.c",0xeb);
  return;
}
