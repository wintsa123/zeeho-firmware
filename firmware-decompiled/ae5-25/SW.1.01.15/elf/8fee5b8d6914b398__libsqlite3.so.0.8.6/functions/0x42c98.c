// 功能：功能未能确认；函数体调用了 FUN_00042c4c。
// 名称：FUN_00042c98
// 地址：0x42c98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042c98(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  do {
    iVar3 = *(char *)(param_1 + 0x44) + 0x28;
    iVar2 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
    if (*(char *)(iVar2 + 4) != '\0') {
      *(short *)(param_1 + iVar3 * 2) = *(short *)(iVar2 + 0x12) + -1;
      return 0;
    }
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x38) + (uint)*(byte *)(iVar2 + 5) + 8);
    *(undefined2 *)(param_1 + iVar3 * 2) = *(undefined2 *)(iVar2 + 0x12);
    iVar2 = FUN_00042c4c(param_1,uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                                 (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18);
  } while (iVar2 == 0);
  return iVar2;
}
