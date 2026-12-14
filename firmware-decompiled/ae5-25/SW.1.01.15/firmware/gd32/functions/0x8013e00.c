// 功能：接收全记录选择请求，检查模块状态和类型，符合条件时保存范围与类型并置位 0x2000073c。
// 名称：FUN_08013e00
// 地址：0x8013e00
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08013e00(int param_1,int param_2)

{
  undefined1 uVar1;

  if (DAT_20000738 != '\x02') {
    return 1;
  }
  uVar1 = 2;
  if (param_1 == 0xffffff) {
    if ((param_2 == 7) || ((param_2 - 1U & 0xff) < 4)) {
      _DAT_20000740 = 0xffffff;
      DAT_20000744 = (char)param_2;
      DAT_2000073c = 1;
      return 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}
