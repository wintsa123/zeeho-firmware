// 功能：功能未能确认。
// 名称：length_mt6
// 地址：0xc064efc8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool length_mt6(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(param_2 + 4);
  uVar2 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 4);
  uVar2 = (uVar2 << 8 | uVar2 >> 8) + 0x28;
  if (uVar2 < *puVar3) {
    cVar1 = '\0';
  }
  else if (puVar3[1] < uVar2) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  return (char)puVar3[2] != cVar1;
}
