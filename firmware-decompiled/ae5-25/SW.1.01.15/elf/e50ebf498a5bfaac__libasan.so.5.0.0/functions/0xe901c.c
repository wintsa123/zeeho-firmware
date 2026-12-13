// 功能：功能未能确认；函数体调用了 FUN_000e2c34、FUN_000e0fbc。
// 名称：FUN_000e901c
// 地址：0xe901c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e901c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = DAT_0012f958;
  uVar2 = FUN_000e2c34(DAT_0012f958);
  FUN_000e0fbc(uVar1,uVar2);
  FUN_000e0fbc(":DEADLYSIGNAL\n",0xe);
  return;
}
