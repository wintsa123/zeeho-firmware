// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：mac_mt
// 地址：0xc064f20c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mac_mt(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;

  if ((*(int *)(param_1 + 0x14) == 0) || (*(short *)(*(int *)(param_1 + 0x14) + 0x154) != 1)) {
    return false;
  }
  uVar2 = *(uint *)(param_1 + 0xa4);
  uVar1 = (uint)*(ushort *)(param_1 + 0x9a);
  if ((CARRY4(uVar2,uVar1)) || (*(uint *)(param_1 + 0xa8) < uVar2 + uVar1 + 0xe)) {
    return false;
  }
  piVar3 = *(int **)(param_2 + 4);
  return (uint)(*(short *)(uVar2 + uVar1 + 10) == (short)piVar3[1] &&
               *(int *)(uVar2 + uVar1 + 6) == *piVar3) != piVar3[2];
}
