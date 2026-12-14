// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000544d2、UNK_000544d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ff08
// 地址：0x4ff08
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004ff08(byte *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined *puVar4;
  int iVar5;
  ushort *puVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;

  iVar9 = 0;
  bVar2 = *param_1;
  iVar5 = 0x34;
  while( true ) {
    iVar1 = iVar5 + iVar9 >> 1;
    if (iVar5 <= iVar9) {
      return 0;
    }
    uVar3 = *(ushort *)(&UNK_000544d2 + iVar1 * 2) << 8 |
            *(ushort *)(&UNK_000544d2 + iVar1 * 2) >> 8;
    puVar4 = &UNK_000544d0 + uVar3;
    bVar7 = (&UNK_000544d0)[uVar3];
    bVar10 = bVar7 & 0x7f;
    if (bVar2 == bVar10) break;
    if (bVar10 < bVar2) {
      iVar9 = iVar1 + 1;
    }
    if (bVar2 < bVar10) {
      iVar5 = iVar1;
    }
  }
  if (param_1 + 1 < param_2) {
    do {
      param_1 = param_1 + 1;
      if ((int)((uint)bVar7 << 0x18) < 0) {
        bVar7 = puVar4[1];
        if (*param_1 != (bVar7 & 0x7f)) {
          return 0;
        }
        puVar4 = puVar4 + 1;
      }
      else {
        bVar2 = puVar4[1];
        uVar8 = bVar2 & 0x7f;
        if ((int)((uint)bVar2 << 0x18) < 0) {
          puVar4 = puVar4 + 3;
        }
        else {
          puVar4 = puVar4 + 1;
        }
        puVar6 = (ushort *)(puVar4 + 1);
        if ((bVar2 & 0x7f) == 0) {
          return uVar8;
        }
        while( true ) {
          uVar3 = *puVar6;
          puVar6 = puVar6 + 1;
          uVar3 = uVar3 << 8 | uVar3 >> 8;
          puVar4 = &UNK_000544d0 + uVar3;
          bVar7 = (&UNK_000544d0)[uVar3];
          if (*param_1 == (bVar7 & 0x7f)) break;
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) {
            return 0;
          }
        }
      }
    } while (param_1 != param_2 + -1);
  }
  if (((int)((uint)bVar7 << 0x18) < 0) || (-1 < (char)puVar4[1])) {
    return 0;
  }
  return (*(ushort *)(puVar4 + 2) & 0xff) << 8 | (uint)(*(ushort *)(puVar4 + 2) >> 8);
}
