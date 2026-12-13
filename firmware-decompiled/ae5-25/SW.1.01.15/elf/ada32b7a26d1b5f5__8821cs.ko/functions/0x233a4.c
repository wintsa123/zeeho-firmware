// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_is_cckrates_included
// 地址：0x233a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_is_cckrates_included(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    while ((0x16 < (uVar1 & 0x7f) || (uVar1 = 0x400814U >> (uVar1 & 0x7f) & 1, uVar1 == 0))) {
      param_1 = param_1 + 1;
      uVar1 = (uint)*param_1;
      if (uVar1 == 0) {
        return 0;
      }
    }
  }
  return uVar1;
}
