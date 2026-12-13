// 功能：设置 root。
// 名称：set_root
// 地址：0xc049879c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_root(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  iVar3 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x32c);
  if (-1 < *(int *)(param_1 + 0x24) << 0x19) {
    uVar1 = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    path_get((undefined4 *)(param_1 + 0x18));
    return;
  }
  do {
    do {
      iVar4 = *(int *)(iVar3 + 4);
    } while (iVar4 << 0x1f < 0);
    uVar1 = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
    while ((uVar2 & 1) != 0) {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
    }
    *(uint *)(param_1 + 0x7c) = uVar2;
  } while (iVar4 != *(int *)(iVar3 + 4));
  return;
}
