// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000829f0
// 地址：0x829f0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000829f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c;

  local_c = 0;
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_000233e4(param_2,0);
  if ((iVar1 == 0) || (local_c = FUN_0002eb7c(iVar1), local_c == 0)) {
    FUN_00020326(0x22,0x78,0x41,"v3_utl.c",0x9a);
  }
  FUN_0002ddd4(iVar1);
  return local_c;
}
