// 功能：功能未能确认。
// 名称：ipv4_mtu
// 地址：0xc06505d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv4_mtu(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = *(uint *)(param_1 + 0x68) >> 1;
  if ((uVar2 != 0) && (-30000 - *(int *)(param_1 + 0x18) < 0)) {
    return uVar2;
  }
  piVar3 = (int *)(*(uint *)(param_1 + 0x14) & 0xfffffffc);
  uVar2 = piVar3[1];
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 0x150);
  if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x1f) < 0) {
    cVar1 = *(char *)(param_1 + 0x5f);
  }
  else {
    if (-1 < *piVar3 << 0x1d) goto LAB_c0650614;
    cVar1 = *(char *)(param_1 + 0x5f);
  }
  if ((cVar1 != '\0') && (0x23f < uVar2)) {
    uVar2 = 0x240;
  }
LAB_c0650614:
  if (0xfffe < uVar2) {
    uVar2 = 0xffff;
  }
  return uVar2;
}
