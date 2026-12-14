// 功能：位图字符串转换：按十六进制/位模式输出 bitmap 内容
// 名称：bitmap_string.constprop.0
// 地址：0xc0535aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
bitmap_string_constprop_0(undefined1 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uStack00000000;

  uVar3 = param_4 >> 8 & ~(param_4 >> 0x1f);
  uStack00000000 = 0x1030;
  uVar2 = uVar3 & 0x1f;
  uVar3 = uVar3 + 0x1f & 0xffffffe0;
  if (uVar2 == 0) {
    if ((int)(uVar3 - 0x20) < 0) {
      return param_1;
    }
    uVar2 = 0x20;
  }
  iVar4 = uVar3 - 0x20;
  bVar1 = true;
  do {
    uVar3 = *(uint *)(param_3 + (iVar4 >> 5) * 4);
    puVar5 = param_1;
    if ((!bVar1) && (puVar5 = param_1 + 1, param_1 < param_2)) {
      *param_1 = 0x2c;
    }
    param_1 = (undefined1 *)
              number(puVar5,param_2,(1 << uVar2) - 1U & uVar3,0,((int)(uVar2 + 3) >> 2) << 8,
                     uStack00000000);
    iVar4 = iVar4 + -0x20;
    uVar2 = 0x20;
    bVar1 = false;
  } while (-1 < iVar4);
  return param_1;
}
