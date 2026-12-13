// 功能：功能未能确认；检查记录类型，值 7 直接匹配，否则比较子记录偏移 5 的类型字节。调用方含 0x8013584、0x8013c5c。
// 名称：FUN_080130ba
// 地址：0x80130ba
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080130ba(uint param_1,int param_2)

{
  if (param_1 == 7) {
    return true;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    return false;
  }
  return *(byte *)(*(int *)(param_2 + 0x1c) + 5) == param_1;
}
