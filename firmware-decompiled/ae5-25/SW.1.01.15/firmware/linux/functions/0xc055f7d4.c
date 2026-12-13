// 功能：功能未能确认；可见函数指针操作。
// 名称：screen_glyph
// 地址：0xc055f7d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint screen_glyph(int param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(param_1 + 0xd0) + 0x58);
  if (pcVar3 == (code *)0x0) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0xc4) + param_2);
  }
  else {
    puVar1 = (ushort *)(*pcVar3)();
  }
  uVar2 = (uint)(byte)*puVar1;
  if ((*puVar1 & *(ushort *)(param_1 + 0x100)) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  return uVar2;
}
