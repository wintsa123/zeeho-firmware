// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlStrcasecmp
// 地址：0x81770
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlStrcasecmp(byte *param_1,byte *param_2)

{
  int iVar1;

  if (param_1 == param_2) {
    return 0;
  }
  if (param_1 == (byte *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
    if (param_2 != (byte *)0x0) {
      param_2 = param_2 + -1;
      do {
        param_2 = param_2 + 1;
        if ((uint)(byte)(&DAT_000d2228)[*param_1] - (uint)(byte)(&DAT_000d2228)[*param_2] != 0) {
          return (uint)(byte)(&DAT_000d2228)[*param_1] - (uint)(byte)(&DAT_000d2228)[*param_2];
        }
        iVar1 = 0;
        param_1 = param_1 + 1;
      } while (*param_2 != 0);
    }
  }
  return iVar1;
}
