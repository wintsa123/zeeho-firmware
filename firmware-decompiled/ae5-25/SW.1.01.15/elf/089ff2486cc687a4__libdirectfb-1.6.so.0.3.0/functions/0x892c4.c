// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0x118、0xf000。
// 名称：FUN_000892c4
// 地址：0x892c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000892c4(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar4 = *(int *)(param_1 + 0x80);
  puVar1 = *(ushort **)(param_1 + 0x158);
  iVar5 = *(int *)(param_1 + 0xd8);
  iVar6 = *(int *)(param_1 + 0xdc);
  iVar7 = *(int *)(param_1 + 0xe0);
  uVar8 = *(uint *)(param_1 + 0x118);
  if (iVar4 != 0) {
    iVar3 = 0;
    do {
      if (((puVar1[3] & 0xf000) == 0) &&
         (((uint)*(byte *)(iVar6 + iVar3) << 8 | (uint)*(byte *)(iVar5 + iVar3) << 0x10 |
          (uint)*(byte *)(iVar7 + iVar3)) == uVar8)) {
        uVar2 = puVar1[2];
        if ((uVar2 & 0xff00) != 0) {
          uVar2 = 0xff;
        }
        *(char *)(iVar5 + iVar3) = (char)uVar2;
        uVar2 = *puVar1;
        if ((uVar2 & 0xff00) != 0) {
          uVar2 = 0xff;
        }
        *(char *)(iVar6 + iVar3) = (char)uVar2;
        uVar2 = puVar1[1];
        if ((uVar2 & 0xff00) != 0) {
          uVar2 = 0xff;
        }
        *(char *)(iVar7 + iVar3) = (char)uVar2;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 4;
    } while (iVar4 != iVar3);
  }
  return;
}
