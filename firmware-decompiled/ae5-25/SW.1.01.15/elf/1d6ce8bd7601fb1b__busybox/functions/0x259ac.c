// 功能：功能未能确认；函数体调用了 FUN_0008603c。
// 名称：FUN_000259ac
// 地址：0x259ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000259ac(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = DAT_000da647;
  uVar2 = (uint)DAT_000da647;
  FUN_0008603c((&DAT_000d9a9c)[uVar2]);
  (&DAT_000d9a9c)[uVar2] = param_1;
  DAT_000da647 = bVar1 + 1 & 3;
  return param_1;
}
