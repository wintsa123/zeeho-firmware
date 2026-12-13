// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlUTF8Size
// 地址：0x6f96e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlUTF8Size(byte *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 != (byte *)0x0) {
    if (-1 < (char)*param_1) {
      return 1;
    }
    if ((int)((uint)*param_1 << 0x19) < 0) {
      iVar1 = 2;
      uVar2 = 0x20;
      do {
        if ((*param_1 & uVar2) == 0) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        uVar2 = uVar2 >> 1;
      } while (iVar1 != 8);
    }
  }
  return -1;
}
