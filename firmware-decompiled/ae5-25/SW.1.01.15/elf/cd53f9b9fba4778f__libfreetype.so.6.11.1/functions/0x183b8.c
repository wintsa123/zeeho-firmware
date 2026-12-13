// 功能：功能未能确认；可见调用方 FT_MulDiv。
// 名称：FUN_000183b8
// 地址：0x183b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_000183b8(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  iVar2 = 0x20;
  do {
    uVar1 = uVar1 << 1;
    param_1 = param_2 >> 0x1f | param_1 << 1;
    param_2 = param_2 << 1;
    if (param_3 <= param_1) {
      param_1 = param_1 - param_3;
      uVar1 = uVar1 | 1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return uVar1;
}
