// 功能：功能未能确认；函数体调用了 FUN_414e1770。
// 名称：qFlagLocation
// 地址：0x415aa27a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFlagLocation(char const*) */

char * qFlagLocation(char *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_414e1770(0);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x30);
    *(uint *)(iVar1 + 0x30) = uVar2 + 1;
    *(char **)(iVar1 + (uVar2 & 1) * 4 + 0x34) = param_1;
  }
  return param_1;
}
