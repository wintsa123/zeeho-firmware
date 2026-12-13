// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_is_cckratesonly_included
// 地址：0x23562
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_is_cckratesonly_included(byte *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return 1;
  }
  while (((uVar2 & 0x7f) < 0x17 && (uVar1 = 0x400814U >> (uVar2 & 0x7f) & 1, uVar1 != 0))) {
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_1;
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  return 0;
}
