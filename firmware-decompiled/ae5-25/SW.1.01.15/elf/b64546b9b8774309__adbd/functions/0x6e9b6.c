// 功能：功能未能确认；函数体调用了 FUN_000295ac、FUN_0006e784。
// 名称：FUN_0006e9b6
// 地址：0x6e9b6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006e9b6(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_000295ac(9,0x1e,"eng_table.c",0xd0);
  iVar1 = FUN_0006e784(param_1,0);
  if (iVar1 != 0) {
    FUN_000405e2(*param_1,0x6e995,param_2);
  }
  FUN_000295ac(10,0x1e,"eng_table.c",0xd5);
  return;
}
