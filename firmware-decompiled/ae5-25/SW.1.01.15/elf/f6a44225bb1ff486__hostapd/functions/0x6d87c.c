// 功能：功能未能确认；函数体调用了 FUN_000342d6、FUN_000337a0。
// 名称：FUN_0006d87c
// 地址：0x6d87c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006d87c(void)

{
  int iVar1;

  iVar1 = FUN_000342d6(0xc);
  FUN_000337a0(2,"PTKSA: Initializing");
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
  }
  return iVar1;
}
