// 功能：读取天气提醒配置，缓存字节为 0xff 时返回 0。
// 名称：FUN_080237ec
// 地址：0x80237ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_080237ec(void)

{
  char cVar1;

  cVar1 = DAT_20007ee5;
  if (DAT_20007ee5 == -1) {
    cVar1 = '\0';
  }
  return cVar1;
}
