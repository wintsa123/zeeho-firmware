// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、FUN_41af54f0、FUN_41af7a16、FUN_41af7890、FUN_41af79ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af775c
// 地址：0x41af775c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af775c(int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  size_t __size;
  uint uVar14;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar6 = ((*(int *)(param_1 + 4) << 5) >> 5) * 4;
  __size = *(int *)(param_1 + 8) * iVar6;
  pvVar2 = realloc(*(void **)(param_1 + 0x1c),__size);
  uVar4 = 0;
  if (pvVar2 != (void *)0x0) {
    uVar14 = *(uint *)(param_1 + 4);
    iVar7 = *(int *)(param_1 + 0x24);
    puVar9 = (undefined4 *)((int)pvVar2 + __size);
    iVar12 = *(int *)(param_1 + 0x10) + (int)pvVar2;
    *(void **)(param_1 + 0x1c) = pvVar2;
    piVar1 = (int *)(param_1 + 0x18);
    iVar8 = *piVar1;
    iVar10 = *(int *)(iVar8 + 4);
    if (iVar10 == 0) {
      FUN_41af54f0(piVar1,0x100);
      iVar8 = 0;
      do {
        puVar3 = (undefined4 *)FUN_41af7a16(piVar1,iVar8);
        uVar4 = FUN_41af7890(iVar8,iVar8,iVar8);
        iVar8 = iVar8 + 1;
        *puVar3 = uVar4;
      } while (iVar8 != 0x100);
    }
    else {
      local_2c[0] = *(undefined4 *)(iVar8 + (iVar10 + -1) * 4 + *(int *)(iVar8 + 0xc));
      FUN_41af79ac(piVar1,iVar10,0x100 - iVar10,local_2c);
    }
    uVar5 = uVar14 & ~((int)uVar14 >> 0x1f);
    for (iVar8 = 0; iVar8 < *(int *)(param_1 + 8); iVar8 = iVar8 + 1) {
      iVar10 = *(int *)(param_1 + 0x18);
      pbVar13 = (byte *)(iVar12 - (iVar7 - uVar14));
      pbVar11 = pbVar13;
      puVar3 = puVar9 + -((iVar6 >> 2) - uVar14);
      while ((int)pbVar13 - (int)pbVar11 < (int)uVar14) {
        pbVar11 = pbVar11 + -1;
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined4 *)(iVar10 + (short)(ushort)*pbVar11 * 4 + *(int *)(iVar10 + 0xc));
      }
      iVar12 = (int)pbVar13 - uVar5;
      puVar9 = puVar9 + -((iVar6 >> 2) - uVar14) + -uVar5;
    }
    local_30 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x18) = &QArrayData::shared_null;
    FUN_41af53a2(local_2c,piVar1);
    FUN_41af537c(local_2c);
    FUN_41af537c(&local_30);
    *(undefined4 *)(param_1 + 0x20) = 4;
    uVar4 = 1;
    *(int *)(param_1 + 0x24) = iVar6;
    *(undefined4 *)(param_1 + 0xc) = 0x20;
    *(size_t *)(param_1 + 0x10) = __size;
  }
  return uVar4;
}
