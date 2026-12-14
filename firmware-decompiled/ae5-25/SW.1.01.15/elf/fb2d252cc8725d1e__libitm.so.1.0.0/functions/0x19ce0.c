// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030380、DAT_00030340，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019ce0
// 地址：0x19ce0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_40;

  uVar9 = ((uint)param_4 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar3;
  local_40 = *(uint *)(uVar7 + 0x144);
  uVar10 = uVar7 >> 1 | 0x80000000;
  do {
    iVar11 = (uVar9 >> 0x10) * 4;
    uVar1 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
    if (uVar10 != uVar1) {
      if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,0);
      }
      if (local_40 < uVar1 >> 3) {
        local_40 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar5 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar5 != puVar12; puVar5 = puVar5 + 2) {
          if (uVar10 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar7,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar11);
      do {
        ExclusiveAccess(puVar3);
        uVar4 = *puVar3;
        bVar13 = uVar4 == uVar1;
        if (!bVar13) goto LAB_00019d6e;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_00019d6e:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar7 + 0xb4);
      if (iVar6 == *(int *)(uVar7 + 0xb0)) {
        FUN_0001d848(uVar7 + 0xb0);
        iVar6 = *(int *)(uVar7 + 0xb4);
      }
      iVar2 = *(int *)(uVar7 + 0xb8);
      *(int *)(uVar7 + 0xb4) = iVar6 + 1;
      *(int *)(iVar2 + iVar6 * 8) = DAT_00030380 + iVar11;
      *(uint *)(iVar2 + iVar6 * 8 + 4) = uVar4;
    }
    uVar9 = uVar9 + 0x13c6f;
    if (((int)param_4 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar9 >> 0x10) {
      iVar11 = *(int *)(uVar7 + 0x9c);
      uVar9 = iVar11 + 4;
      if (*(uint *)(uVar7 + 0x98) < uVar9) {
        FUN_00016690(uVar7 + 0x98,4);
        iVar11 = *(int *)(uVar7 + 0x9c);
        uVar9 = iVar11 + 4;
      }
      *(uint *)(uVar7 + 0x9c) = uVar9;
      iVar6 = *(int *)(uVar7 + 0xa0) + iVar11 * 4;
      uVar8 = param_4[1];
      *(undefined4 *)(*(int *)(uVar7 + 0xa0) + iVar11 * 4) = *param_4;
      *(undefined4 *)(iVar6 + 4) = uVar8;
      *(undefined4 *)(iVar6 + 8) = 8;
      *(undefined4 **)(iVar6 + 0xc) = param_4;
      *param_4 = param_1;
      param_4[1] = param_2;
      return;
    }
  } while( true );
}
