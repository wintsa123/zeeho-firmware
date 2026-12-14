// 功能：实现 splitItem：复制、移动或整理数据；调用 QTextEngine::splitItem、FUN_41b1dfc0、FUN_41b1df90、FUN_41b1de28、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：splitItem
// 地址：0x41b1a9c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::splitItem(int, int) const */

void __thiscall QTextEngine::splitItem(QTextEngine *this,int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (0 < param_2) {
    piVar11 = *(int **)(this + 0x5c);
    puVar2 = (undefined4 *)FUN_41b1dfc0(piVar11);
    FUN_41b1df90(piVar11);
    puVar12 = (uint *)*piVar11;
    iVar8 = (param_1 + 1) * 0x1c;
    local_44 = *puVar2;
    uStack_40 = puVar2[1];
    local_3c = puVar2[2];
    uStack_38 = puVar2[3];
    local_34 = puVar2[4];
    uStack_30 = puVar2[5];
    uStack_2c = puVar2[6];
    uVar5 = puVar12[1];
    if ((1 < *puVar12) || ((int)(puVar12[2] & 0x7fffffff) <= (int)uVar5)) {
      FUN_41b1de28(piVar11,uVar5,uVar5 + 1,8);
    }
    iVar7 = *piVar11;
    puVar2 = (undefined4 *)(iVar8 + *(int *)(iVar7 + 0xc) + iVar7);
    memmove(puVar2 + 7,puVar2,(*(int *)(iVar7 + 4) + (iVar8 >> 2) * 0x49249249) * 0x1c);
    *puVar2 = local_44;
    puVar2[1] = uStack_40;
    puVar2[2] = local_3c;
    puVar2[3] = uStack_38;
    puVar2[4] = local_34;
    puVar2[5] = uStack_30;
    puVar2[6] = uStack_2c;
    uVar3 = *(undefined4 *)(this + 0x5c);
    *(int *)(*piVar11 + 4) = *(int *)(*piVar11 + 4) + 1;
    piVar11 = (int *)FUN_41b1dfc0(uVar3,param_1);
    piVar4 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1 + 1);
    iVar8 = *piVar4;
    *piVar4 = param_2 + iVar8;
    if (*(short *)((int)piVar11 + 6) != 0) {
      iVar7 = *(int *)(this + 0x5c);
      iVar9 = *(int *)(iVar7 + 0x10);
      uVar1 = *(ushort *)(iVar9 + (param_2 + *piVar11) * 2);
      *(ushort *)((int)piVar4 + 6) = *(short *)((int)piVar11 + 6) - uVar1;
      *(ushort *)((int)piVar11 + 6) = uVar1;
      piVar4[6] = piVar11[6] + (uint)uVar1;
      psVar10 = (short *)(iVar9 + (param_2 + iVar8) * 2);
      for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)((int)piVar4 + 6); iVar6 = iVar6 + 1) {
        *psVar10 = *psVar10 - uVar1;
        psVar10 = psVar10 + 1;
      }
      FUN_41b18242(&local_44,iVar7,piVar11);
      iVar7 = 0;
      for (iVar8 = 0; iVar8 < (int)(uint)uVar1; iVar8 = iVar8 + 1) {
        iVar7 = *(int *)(local_3c + iVar8 * 4) *
                -((int)((*(byte *)(local_34 + iVar8) ^ 2) << 0x1e) >> 0x1f) + iVar7;
      }
      piVar4[5] = piVar11[5] - iVar7;
      piVar11[5] = iVar7;
    }
  }
  return;
}
