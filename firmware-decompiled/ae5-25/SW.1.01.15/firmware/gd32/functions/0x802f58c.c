// 功能：功能未能确认；引用 0x2000022c；检查 bVar1 == param_1。
// 名称：FUN_0802f58c
// 地址：0x802f58c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0802f58c(uint param_1,undefined1 *param_2)

{
  byte bVar1;

  bVar1 = *_DAT_2000022c;
  if (bVar1 == param_1) {
    *param_2 = 0;
  }
  return bVar1 != param_1;
}
