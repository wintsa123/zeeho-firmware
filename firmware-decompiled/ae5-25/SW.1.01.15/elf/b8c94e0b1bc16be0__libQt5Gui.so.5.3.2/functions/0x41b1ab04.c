// 功能：QTextEngine：设置 Boundary。
// 名称：setBoundary
// 地址：0x41b1ab04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::setBoundary(int) const */

void __thiscall QTextEngine::setBoundary(QTextEngine *this,int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((0 < param_1) && (param_1 < *(int *)((*(int **)(this + 0x5c))[0xd] + 4))) {
    iVar8 = **(int **)(this + 0x5c);
    iVar10 = iVar8 + *(int *)(iVar8 + 0xc);
    iVar8 = (*(int *)(iVar8 + 4) * 0x1c >> 2) * -0x49249249;
    iVar9 = iVar10;
    while (0 < iVar8) {
      iVar12 = iVar8 >> 1;
      if (param_1 < *(int *)(iVar9 + iVar12 * 0x1c)) {
        iVar8 = iVar12;
      }
      else {
        iVar9 = iVar9 + iVar12 * 0x1c + 0x1c;
        iVar8 = (iVar8 - iVar12) + -1;
      }
    }
    if (*(int *)(iVar9 + -0x1c) != param_1) {
      iVar12 = param_1 - *(int *)(iVar9 + -0x1c);
      iVar8 = ((iVar9 + -0x1c) - iVar10 >> 2) * -0x49249249;
      if (0 < iVar12) {
        piVar11 = *(int **)(this + 0x5c);
        iVar10 = iVar8 + 1;
        puVar2 = (undefined4 *)FUN_41b1dfc0(piVar11);
        FUN_41b1df90(piVar11);
        puVar13 = (uint *)*piVar11;
        iVar9 = iVar10 * 0x1c;
        uStack_44 = *puVar2;
        uStack_40 = puVar2[1];
        iStack_3c = puVar2[2];
        uStack_38 = puVar2[3];
        iStack_34 = puVar2[4];
        uStack_30 = puVar2[5];
        uStack_2c = puVar2[6];
        uVar5 = puVar13[1];
        if ((1 < *puVar13) || ((int)(puVar13[2] & 0x7fffffff) <= (int)uVar5)) {
          FUN_41b1de28(piVar11,uVar5,uVar5 + 1,8);
        }
        iVar6 = *piVar11;
        puVar2 = (undefined4 *)(iVar9 + *(int *)(iVar6 + 0xc) + iVar6);
        memmove(puVar2 + 7,puVar2,(*(int *)(iVar6 + 4) + (iVar9 >> 2) * 0x49249249) * 0x1c);
        *puVar2 = uStack_44;
        puVar2[1] = uStack_40;
        puVar2[2] = iStack_3c;
        puVar2[3] = uStack_38;
        puVar2[4] = iStack_34;
        puVar2[5] = uStack_30;
        puVar2[6] = uStack_2c;
        uVar3 = *(undefined4 *)(this + 0x5c);
        *(int *)(*piVar11 + 4) = *(int *)(*piVar11 + 4) + 1;
        piVar11 = (int *)FUN_41b1dfc0(uVar3,iVar8);
        piVar4 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),iVar10);
        iVar8 = *piVar4;
        *piVar4 = iVar12 + iVar8;
        if (*(short *)((int)piVar11 + 6) != 0) {
          iVar9 = *(int *)(this + 0x5c);
          iVar6 = *(int *)(iVar9 + 0x10);
          uVar1 = *(ushort *)(iVar6 + (iVar12 + *piVar11) * 2);
          *(ushort *)((int)piVar4 + 6) = *(short *)((int)piVar11 + 6) - uVar1;
          *(ushort *)((int)piVar11 + 6) = uVar1;
          piVar4[6] = piVar11[6] + (uint)uVar1;
          psVar7 = (short *)(iVar6 + (iVar12 + iVar8) * 2);
          for (iVar10 = 0; iVar10 < (int)(uint)*(ushort *)((int)piVar4 + 6); iVar10 = iVar10 + 1) {
            *psVar7 = *psVar7 - uVar1;
            psVar7 = psVar7 + 1;
          }
          FUN_41b18242(&uStack_44,iVar9,piVar11);
          iVar9 = 0;
          for (iVar8 = 0; iVar8 < (int)(uint)uVar1; iVar8 = iVar8 + 1) {
            iVar9 = *(int *)(iStack_3c + iVar8 * 4) *
                    -((int)((*(byte *)(iStack_34 + iVar8) ^ 2) << 0x1e) >> 0x1f) + iVar9;
          }
          piVar4[5] = piVar11[5] - iVar9;
          piVar11[5] = iVar9;
        }
      }
      return;
    }
  }
  return;
}
