// 功能：设置 init_blocksize。
// 名称：set_init_blocksize
// 地址：0xc04b2a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_init_blocksize(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
  if ((iVar3 == 0) || (uVar4 = *(uint *)(iVar3 + 0x314), uVar4 == 0)) {
    iVar3 = *(int *)(param_1 + 8);
    uVar4 = 0x200;
    uVar1 = *(uint *)(iVar3 + 0x30);
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = *(uint *)(iVar3 + 0x30);
    if (0xfff < uVar4) {
      iVar2 = 8;
      *(uint *)(param_1 + 0x38) = uVar4;
      do {
        uVar4 = uVar4 >> 1;
        iVar2 = iVar2 + 1;
      } while (0x100 < uVar4);
      *(int *)(iVar3 + 0x54) = iVar2;
      return;
    }
  }
  do {
    if ((uVar1 & uVar4) != 0) break;
    uVar4 = uVar4 << 1;
  } while (uVar4 < 0x1000);
  iVar2 = 8;
  *(uint *)(param_1 + 0x38) = uVar4;
  do {
    uVar4 = uVar4 >> 1;
    iVar2 = iVar2 + 1;
  } while (0x100 < uVar4);
  *(int *)(iVar3 + 0x54) = iVar2;
  return;
}
