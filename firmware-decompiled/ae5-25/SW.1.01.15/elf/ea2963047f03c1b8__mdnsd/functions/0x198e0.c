// 功能：功能未能确认；函数体调用了 FUN_0003cd9c、FUN_000196e8。
// 名称：FUN_000198e0
// 地址：0x198e0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000198e0(int param_1)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x2178); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (*(char *)((int)piVar1 + 0x15f2) != '\0') {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"AdvertiseInterface: Advertising for ifname %s",(int)piVar1 + 0x15b2);
      }
      FUN_000196e8(param_1,piVar1);
    }
  }
  return;
}
