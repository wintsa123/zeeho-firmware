// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4、FUN_0002b7e8，使用字符串 "Trying to update [%p..%p) object when only [%…"，并访问全局量 LAB_00027f26，根据条件分支处理。
// 名称：FUN_00027ee0
// 地址：0x27ee0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027ee0(int param_1,uint param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  ushort uVar10;
  bool bVar11;
  uint local_44;
  uint local_40;

  if (param_6 == '\0') {
    uVar4 = 7;
  }
  else {
    uVar4 = 0xff;
  }
  if (param_2 != 0 && param_1 != 0) {
    piVar5 = (int *)(param_1 + 0x58);
    do {
      ExclusiveAccess(piVar5);
      bVar11 = *piVar5 == 0;
      if (!bVar11) goto LAB_00027f26;
      bVar11 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar11);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_00027f26:
    if (!bVar11) {
      FUN_000258e4(piVar5);
    }
    if (*(int *)(param_1 + 0x5c) == 2) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
    }
    else {
      piVar9 = (int *)(param_4 + -4);
      uVar8 = 0;
      do {
        piVar9 = piVar9 + 1;
        if (*piVar9 != 0) {
          local_44 = *(uint *)(param_3 + uVar8 * 4);
          local_40 = *piVar9 + local_44;
          puVar2 = (uint *)FUN_0002b7e8(param_1 + 0x54,&local_44);
          uVar1 = local_44;
          if (puVar2 != (uint *)0x0) {
            if (param_6 == '\0') {
              uVar10 = (ushort)*(byte *)(param_5 + uVar8);
            }
            else {
              uVar10 = *(ushort *)(param_5 + uVar8 * 2);
            }
            if ((local_44 < *puVar2) || (puVar2[1] < local_40)) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar5);
                iVar6 = *piVar5;
                bVar11 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar11);
              *piVar5 = 0;
              if (iVar6 < 0) {
                FUN_00025a80(piVar5);
              }
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Trying to update [%p..%p) object when only [%p..%p) is mapped",local_44,
                           local_40,*puVar2,puVar2[1]);
            }
            iVar7 = local_40 - local_44;
            iVar6 = (puVar2[3] + local_44 + *(int *)(puVar2[2] + 8)) - *puVar2;
            if (((uVar4 & uVar10 & 0xd) == 1) &&
               (iVar3 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 8),iVar6,local_44),
               iVar3 == 0)) {
              FUN_00027a64(piVar5);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",uVar1
                           ,uVar1 + iVar7,"dev",iVar6,iVar6 + iVar7);
            }
            if (((uVar4 & uVar10 & 0xe) == 2) &&
               (iVar3 = (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 8),uVar1,iVar6),
               iVar3 == 0)) {
              FUN_00027a64(piVar5);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","dev",iVar6,
                           iVar6 + iVar7,"host",uVar1,uVar1 + iVar7);
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
    }
    if (iVar6 < 0) {
      FUN_00025a80(piVar5);
    }
  }
  return;
}
