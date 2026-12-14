// 功能：迁移带 buffer_head 的页：保存并转移缓冲区关联，锁定全部 buffer，调整 buffer 页指针后复制页内容并解除旧关联
// 名称：buffer_migrate_page
// 地址：0xc048c348
// 组件：Linux
// 反编译器：Ghidra 12.2

int buffer_migrate_page(undefined4 param_1,uint *param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  bool bVar11;
  byte in_Q;
  byte bVar12;
  uint in_cpsr;
  uint uVar13;

  if (-1 < (int)(*param_3 << 0x14)) {
    iVar4 = migrate_page();
    return iVar4;
  }
  uVar7 = ~(*param_3 >> 0xb) & 1;
  if (uVar7 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048c49c);
    (*pcVar1)();
  }
  puVar9 = (uint *)param_3[7];
  iVar4 = param_4;
  iVar3 = migrate_page_move_mapping();
  if (iVar3 == 0) {
    bVar10 = true;
    bVar11 = false;
    if (param_4 != 0) {
      puVar8 = puVar9;
      uVar13 = in_cpsr;
      do {
        puVar5 = puVar8 + 0xe;
        HintPreloadData(puVar5);
        do {
          ExclusiveAccess(puVar5);
          bVar2 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar2);
        *puVar5 = *puVar5 + 1;
        bVar12 = bVar10 << 2 | 8U | bVar11 << 1 | in_Q;
        disableIRQinterrupts();
        uVar6 = *puVar8;
        *puVar8 = uVar6 | 4;
        in_cpsr = uVar13 & 0xffffff00;
        in_Q = (uVar13 >> 0x1b & 1) != 0;
        if ((int)(uVar6 << 0x1d) < 0) {
          __lock_buffer(puVar8,uVar6 | 4,(uint)bVar12 << 0x1b,uVar6,iVar4,uVar7);
        }
        puVar8 = (uint *)puVar8[1];
        bVar10 = puVar8 <= puVar9;
        bVar11 = SBORROW4((int)puVar9,(int)puVar8);
        uVar13 = in_cpsr;
      } while (puVar9 != puVar8);
    }
    disableIRQinterrupts();
    *param_3 = *param_3 & 0xfffff7ff;
    bVar12 = (in_cpsr >> 0x1b & 1) != 0;
    param_2[7] = param_3[7];
    param_3[7] = 0;
    if ((int)(param_3[5] << 0x1f) < 0) {
      puVar8 = (uint *)(param_3[5] - 1);
    }
    else {
      puVar8 = param_3;
    }
    puVar8 = puVar8 + 4;
    HintPreloadData(puVar8);
    do {
      ExclusiveAccess(puVar8);
      uVar7 = *puVar8;
      bVar10 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar10);
    *puVar8 = uVar7 - 1;
    if (uVar7 - 1 == 0) {
      __put_page();
    }
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar8 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar8 = param_2;
    }
    puVar8 = puVar8 + 4;
    HintPreloadData(puVar8);
    do {
      ExclusiveAccess(puVar8);
      bVar10 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar10);
    *puVar8 = *puVar8 + 1;
    puVar8 = puVar9;
    do {
      set_bh_page(puVar8,param_2,puVar8[7] & 0xfff);
      puVar8 = (uint *)puVar8[1];
    } while (puVar9 != puVar8);
    disableIRQinterrupts();
    *param_2 = *param_2 | 0x800;
    migrate_page_copy(param_2,param_3,
                      (uint)(byte)(((int)puVar9 - (int)puVar8 < 0) << 4 | (puVar9 == puVar8) << 3 |
                                   (puVar8 <= puVar9) << 2 | SBORROW4((int)puVar9,(int)puVar8) << 1
                                  | bVar12) << 0x1b);
    puVar9 = puVar8;
    do {
      unlock_buffer(puVar9);
      puVar5 = puVar9 + 0xe;
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        bVar10 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar10);
      *puVar5 = *puVar5 - 1;
      puVar9 = (uint *)puVar9[1];
    } while (puVar8 != puVar9);
  }
  return iVar3;
}
