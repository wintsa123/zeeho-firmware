// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54、FUN_41b6c5aa、FUN_41b706fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6effa
// 地址：0x41b6effa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6effa(int param_1,short *param_2,int *param_3)

{
  undefined1 *puVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_2074;
  undefined1 auStack_205c [4];
  code *local_2058;
  code *local_2054;
  code *local_204c;
  undefined1 auStack_2028 [8184];
  int iStack_30;
  short *local_2c;
  int *piStack_28;

  iVar10 = *param_3;
  iStack_30 = param_1;
  local_2c = param_2;
  piStack_28 = param_3;
  if (*(int *)(iVar10 + 0xc) == 0) {
    if (*(char *)((int)param_3 + 0x4f) != -1) {
      while( true ) {
        psVar6 = param_2 + 4;
        bVar13 = param_1 == 0;
        param_1 = param_1 + -1;
        if (bVar13) break;
        uVar3 = ((uint)param_3[0x13] >> 8 & 0xff00ff) * (uint)*(byte *)(param_2 + 3);
        local_2c = (short *)(~((uVar3 >> 8 & 0xff00ff) + uVar3 + 0x800080 & 0xff00ff00) >> 0x18);
        uVar3 = FUN_41af4e54();
        iVar11 = *(int *)(iVar10 + 0x28);
        uVar7 = (uint)(ushort)param_2[1];
        iVar12 = *param_2 * 2 + *(int *)(iVar10 + 0x20) * (int)param_2[2];
        uVar5 = (int)local_2c + 1;
        puVar9 = (uint *)(iVar11 + iVar12);
        if (((uint)puVar9 & 3) != 0) {
          puVar9 = (uint *)((int)puVar9 + 2);
          uVar7 = uVar7 - 1;
          *(ushort *)(iVar11 + iVar12) =
               ((ushort)((uVar5 >> 2) * (*(ushort *)(iVar11 + iVar12) & 0xfffff81f) >> 6) & 0xf81f |
               (ushort)(uVar5 * (*(ushort *)(iVar11 + iVar12) & 0x7e0) >> 8) & 0x7e0) + (short)uVar3
          ;
        }
        bVar13 = (uVar7 & 1) != 0;
        if (bVar13) {
          uVar7 = uVar7 - 1;
        }
        puVar8 = puVar9 + ((int)uVar7 >> 1);
        for (; puVar9 != puVar8; puVar9 = puVar9 + 1) {
          *puVar9 = (((int)uVar5 >> 3) * (*puVar9 >> 5 & 0x7c0f83f) & 0xf81f07e0 |
                    ((int)uVar5 >> 3) * (*puVar9 & 0x7e0f81f) >> 5 & 0x7e0f81f) +
                    (uVar3 | uVar3 << 0x10);
        }
        param_2 = psVar6;
        if (bVar13) {
          *(ushort *)puVar9 =
               (short)uVar3 +
               ((ushort)(((ushort)*puVar9 & 0xfffff81f) * (uVar5 >> 2) >> 6) & 0xf81f |
               (ushort)(uVar5 * ((ushort)*puVar9 & 0x7e0) >> 8) & 0x7e0);
        }
      }
      return;
    }
  }
  else if (*(int *)(iVar10 + 0xc) != 3) {
    FUN_41b6c5aa(auStack_205c,param_3,param_2,param_1);
    local_2074 = param_1;
    while( true ) {
      psVar6 = param_2;
      iVar10 = local_2074 + -1;
      if (local_2074 == 0) break;
      iVar11 = (int)*psVar6;
      for (uVar3 = (uint)(ushort)psVar6[1]; param_2 = psVar6 + 4, local_2074 = iVar10, uVar3 != 0;
          uVar3 = uVar3 - uVar5) {
        uVar5 = uVar3;
        if (0x7ff < (int)uVar3) {
          uVar5 = 0x800;
        }
        if (local_2058 == (code *)0x0) {
          puVar1 = auStack_2028;
        }
        else {
          puVar1 = (undefined1 *)(*local_2058)(auStack_2028,*param_3,iVar11,(int)psVar6[2],uVar5);
        }
        (*local_204c)(puVar1,uVar5,param_3[0x13],(char)psVar6[3]);
        if (local_2054 != (code *)0x0) {
          (*local_2054)(*param_3,iVar11,(int)psVar6[2],puVar1,uVar5);
        }
        iVar11 = iVar11 + uVar5;
      }
    }
    return;
  }
  uVar3 = FUN_41af4e54(param_3[0x13]);
  while( true ) {
    psVar6 = param_2 + 4;
    bVar13 = param_1 == 0;
    param_1 = param_1 + -1;
    if (bVar13) break;
    uVar5 = (uint)*(byte *)(param_2 + 3);
    puVar2 = (ushort *)
             (*param_2 * 2 + *(int *)(*param_3 + 0x20) * (int)param_2[2] + *(int *)(*param_3 + 0x28)
             );
    if (uVar5 == 0xff) {
      FUN_41b706fa(puVar2,uVar3);
      param_2 = psVar6;
    }
    else {
      puVar4 = puVar2 + (ushort)param_2[1];
      for (; param_2 = psVar6, puVar2 < puVar4; puVar2 = puVar2 + 1) {
        *puVar2 = ((ushort)((0x100 - uVar5 >> 2) * (*puVar2 & 0xfffff81f) >> 6) & 0xf81f |
                  (ushort)((0x100 - uVar5) * (*puVar2 & 0x7e0) >> 8) & 0x7e0) +
                  ((ushort)((uVar3 & 0xf81f) * (uVar5 + 1 >> 2) >> 6) & 0xf81f |
                  (ushort)(uVar5 * (uVar3 & 0x7e0) + (uVar3 & 0x7e0) >> 8) & 0x7e0);
      }
    }
  }
  return;
}
