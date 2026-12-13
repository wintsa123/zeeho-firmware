// 功能：功能未能确认；函数体调用了 FUN_0003cd9c、FUN_00019f60。
// 名称：FUN_00019fcc
// 地址：0x19fcc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00019fcc(int param_1)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x2178); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (*(char *)((int)piVar1 + 0x15f2) != '\0') {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"DeadvertiseInterface: Deadvertising for ifname %s",(int)piVar1 + 0x15b2);
      }
      FUN_00019f60(param_1,piVar1);
    }
  }
  return;
}
