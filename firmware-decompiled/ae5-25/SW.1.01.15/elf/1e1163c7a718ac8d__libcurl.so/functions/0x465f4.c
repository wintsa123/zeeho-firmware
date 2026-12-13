// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000465f4
// 地址：0x465f4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_000465f4(byte *param_1,byte *param_2)

{
  byte bVar1;

  if (param_1 == (byte *)0x0 || param_2 == (byte *)0x0) {
    return param_1 != (byte *)0x0 || param_2 != (byte *)0x0;
  }
  bVar1 = *param_1 ^ *param_2;
  if (*param_1 != 0 && *param_2 != 0) {
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      bVar1 = bVar1 | *param_1 ^ *param_2;
    } while (*param_2 != 0 && *param_1 != 0);
  }
  return bVar1;
}
