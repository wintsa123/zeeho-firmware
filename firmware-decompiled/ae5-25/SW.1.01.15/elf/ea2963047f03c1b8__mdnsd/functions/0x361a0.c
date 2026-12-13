// 功能：功能未能确认；函数体调用了 FUN_0003e16c、FUN_00036178。
// 名称：FUN_000361a0
// 地址：0x361a0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000361a0(undefined4 param_1)

{
  int iVar1;
  int extraout_r1;

  iVar1 = DAT_0007acf0;
  DAT_0007acf0 = DAT_0007acf0 + 1;
  FUN_0003e16c(iVar1,0xfa);
  if (extraout_r1 == 0) {
    FUN_00036178(param_1);
    return;
  }
  return;
}
