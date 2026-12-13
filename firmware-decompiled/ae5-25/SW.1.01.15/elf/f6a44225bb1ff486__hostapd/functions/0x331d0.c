// 功能：功能未能确认。
// 名称：FUN_000331d0
// 地址：0x331d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000331d0(int *param_1,uint param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    for (iVar1 = 0; param_1[1] != iVar1; iVar1 = iVar1 + 1) {
      if ((*(uint *)(*param_1 + iVar1 * 8) <= param_2) &&
         (param_2 <= *(uint *)(*param_1 + iVar1 * 8 + 4))) {
        return 1;
      }
    }
  }
  return 0;
}
