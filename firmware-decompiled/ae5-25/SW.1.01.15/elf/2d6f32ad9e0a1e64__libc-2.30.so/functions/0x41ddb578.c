// 功能：功能未能确认。
// 名称：FUN_41ddb578
// 地址：0x41ddb578
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41ddb578(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = iVar2 + 0x76c;
  if (*(int *)(param_1 + 0x10) < 2) {
    uVar3 = iVar2 + 0x76b;
  }
  uVar1 = uVar3 + 3 & (int)uVar3 >> 0x20;
  if (uVar3 < 0xfffffffd) {
    uVar1 = uVar3;
  }
  *(uint *)(param_1 + 0x18) =
       ((int)(((((iVar2 + -0x46) * 0x16d + ((int)uVar1 >> 2)) - (int)uVar3 / 100) -
              (((int)uVar1 >> 2) % 0x19 >> 0x1f)) + (int)uVar3 / 400 +
              (uint)*(ushort *)(&DAT_41e3faa0 + *(int *)(param_1 + 0x10) * 2) +
              *(int *)(param_1 + 0xc) + -0x1da) % 7 + 7U) % 7;
  return;
}
