// 功能：功能未能确认。
// 名称：internal_CalculateFramelen
// 地址：0x7cd4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int internal_CalculateFramelen(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;

  cVar1 = *(char *)(param_1 + 7);
  uVar2 = (uint)*(byte *)(param_1 + 5);
  uVar3 = (uint)*(byte *)(param_1 + 3) * (uint)*(byte *)(param_1 + 10);
  if (cVar1 == '\x03') {
    uVar3 = uVar2 * 9 + uVar3 & 0xffff;
  }
  else {
    if (cVar1 == '\x01') {
      uVar3 = uVar3 * 2 & 0xffff;
    }
    else if (cVar1 == '\0') {
      uVar3 = uVar3 + uVar2 * 4 & 0xffff;
      goto LAB_0007cd6e;
    }
    uVar3 = uVar3 + uVar2 * 8 & 0xffff;
  }
LAB_0007cd6e:
  return ((int)(uVar3 + 7) >> 3) + 4;
}
