// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_4206876c
// 地址：0x4206876c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206876c(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  bVar1 = *param_1;
  if (((bVar1 & 0xf) != 8) || (0x70 < (bVar1 & 0xf0))) {
    return;
  }
  uVar2 = (uint)(bVar1 >> 4);
  uVar3 = 1 << uVar2 + 7;
  if (param_2 <= uVar3) {
    do {
      uVar2 = uVar2 - 1;
      uVar3 = uVar3 >> 1;
    } while (param_2 <= uVar3 && uVar2 != 0);
    uVar2 = uVar2 * 0x10 | 8;
    uVar3 = (param_1[1] & 0xe0) + uVar2 * 0x100;
    *param_1 = (byte)uVar2;
    param_1[1] = ((char)(param_1[1] & 0xe0) + '\x1f') - ((char)uVar3 + (char)(uVar3 / 0x1f) * -0x1f)
    ;
  }
  return;
}
