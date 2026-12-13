// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_init_hwxmits
// 地址：0x584c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_hwxmits(int param_1,int param_2)

{
  int iVar1;

  if (0 < param_2) {
    iVar1 = 0;
    do {
      *(undefined4 *)(param_1 + 4 + iVar1 * 8) = 0;
      iVar1 = iVar1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}
