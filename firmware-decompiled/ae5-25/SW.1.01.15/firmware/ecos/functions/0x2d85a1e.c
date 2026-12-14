// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7f928、FUN_ram_02e484da、FUN_ram_02e48576、FUN_ram_02da36c2，使用字符串 "sample:%lld rate:%lld,bar:%p,Pos:%p,EndPos%p "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d85a1e
// 地址：0x2d85a1e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d85c26) */
/* WARNING: Removing unreachable block (ram,0x02d85c74) */

void FUN_ram_02d85a1e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int unaff_gp;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;

  iVar4 = *(int *)(param_1 + 0x118);
  iVar6 = iVar4 + *(int *)(param_1 + 0x120) * 0x18;
  puVar13 = (uint *)(iVar4 + *(int *)(param_1 + 0x124) * 0x18);
  uVar8 = *(undefined4 *)(iVar6 + 0xc);
  puVar5 = (uint *)(iVar4 + ((*(int *)(param_1 + 0x124) + 1) % 0x800) * 0x18);
  uVar7 = *(undefined4 *)(iVar6 + 8);
  uVar10 = puVar13[2];
  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  uVar9 = puVar13[3];
  uVar11 = puVar5[2];
  uVar12 = puVar5[3];
  if ((((((uVar10 != 0xffffffff) || (uVar9 != 0xffffffff)) &&
        ((uVar11 != 0xffffffff || (uVar12 != 0xffffffff)))) &&
       ((*(char *)(unaff_gp + -0x1e321) == '\x03' && (iVar4 = FUN_ram_02d7f928(param_2), iVar4 != 1)
        ))) && (((int)uVar9 < (int)uVar12 || ((uVar12 == uVar9 && (uVar10 < uVar11)))))) &&
     ((iVar4 = FUN_ram_02e484da(uVar1), iVar4 != 0 && (iVar4 = FUN_ram_02e48576(uVar1), iVar4 != 0))
     )) {
    uVar2 = puVar13[4];
    uVar3 = *puVar13;
    uVar14 = *(uint *)(param_1 + 0x1bc);
    if (uVar2 < uVar3) {
      if ((uVar3 < uVar14) && (uVar14 < uVar2)) {
        return;
      }
      iVar4 = iVar4 + (uVar2 - uVar3);
      iVar6 = 0;
    }
    else {
      if ((uVar14 < uVar3) || (uVar2 < uVar14)) {
        if (uVar14 <= *puVar5) {
          return;
        }
        if (puVar5[4] < uVar14) {
          return;
        }
        uVar14 = uVar2;
      }
      iVar4 = uVar2 - uVar3;
      iVar6 = uVar14 - uVar3;
    }
    if (0 < iVar4) {
      lVar15 = FUN_ram_02da36c2(uVar11,uVar12,uVar10,uVar9);
      uVar16 = FUN_ram_02d114ec(lVar15 * iVar6,iVar4,iVar4 >> 0x1f);
      uVar10 = uVar10 + (uint)uVar16;
      iVar4 = (int)((ulonglong)uVar16 >> 0x20) + uVar9;
      iVar6 = (uint)(uVar10 < (uint)uVar16) + iVar4;
      uVar9 = *(uint *)(param_1 + 0x1c0) / 6;
      if (*(int *)(unaff_gp + -0x1defc) == 0x809) {
        FUN_ram_02e6869e("sample:%lld rate:%lld,bar:%p,Pos:%p,EndPos%p\n",iVar4,uVar9,0,48000,0,
                         uVar14,*puVar13,puVar13[4]);
      }
      uVar16 = FUN_ram_02d10d20((ulonglong)uVar9 * 90000,48000,0);
      uVar17 = FUN_ram_02e260fa();
      uVar18 = FUN_ram_02da36c2(uVar10,iVar6,uVar17);
      lVar15 = FUN_ram_02da36c2(uVar18,uVar16);
      if (*(int *)(unaff_gp + -0x1defc) == 0x80a) {
        FUN_ram_02e6869e("[%d],pts:%lld,stc:%lld Fifo:%lld diff:%lld deA:%d dumpA:%d dumpPts:%lld fs:%d\n"
                         ,uVar1,uVar10,iVar6,uVar17,uVar16,lVar15,*(undefined4 *)(param_1 + 0x124),
                         *(undefined4 *)(param_1 + 0x120),uVar7,uVar8,
                         *(undefined4 *)(param_2 + 0x318));
      }
      if (CONCAT44(param_10,param_9) < lVar15) {
        *(undefined4 *)(param_1 + 400) = 0;
        FUN_ram_02d8589e(lVar15,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9,param_10);
      }
      else {
        *(undefined4 *)(param_1 + 0x18c) = 0;
        if (lVar15 < 0) {
          lVar15 = CONCAT44(-(uint)(-(int)lVar15 != 0) - (int)((ulonglong)lVar15 >> 0x20),
                            -(int)lVar15);
        }
        if (CONCAT44(param_8,param_7) < lVar15) {
          FUN_ram_02d8593c(lVar15,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9,param_10);
        }
        else {
          *(undefined4 *)(param_1 + 400) = 0;
        }
      }
    }
  }
  return;
}
