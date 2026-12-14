// 功能：清除 PG_writeback：返回旧状态，更新 radix 写回标签与 inode 写回标记，增加写回完成计数并唤醒等待者。
// 名称：test_clear_page_writeback
// 地址：0xc046a8f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint test_clear_page_writeback(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;

  piVar2 = (int *)page_mapping();
  if ((piVar2 == (int *)0x0) || (piVar2[0xc] << 0x1a < 0)) {
    disableIRQinterrupts();
    uVar4 = *param_1;
    *param_1 = uVar4 & 0xffffdfff;
    uVar4 = (uVar4 & 0x3fff) >> 0xd;
  }
  else {
    iVar5 = *piVar2;
    cVar7 = '\x01';
    cVar8 = '\0';
    if (iVar5 == 0) {
      puVar6 = &DAT_c0818a00;
      cVar10 = '\x01';
      cVar9 = '\0';
    }
    else {
      uVar4 = *(uint *)(iVar5 + 0x1c);
      cVar7 = DAT_c08009fc <= uVar4;
      cVar8 = SBORROW4(uVar4,DAT_c08009fc);
      cVar9 = (int)(uVar4 - DAT_c08009fc) < 0;
      cVar10 = uVar4 == DAT_c08009fc;
      if ((bool)cVar10) {
        I_BDEV(iVar5);
        puVar6 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar6 = *(undefined **)(uVar4 + 0x70);
      }
    }
    disableIRQinterrupts();
    disableIRQinterrupts();
    uVar4 = *param_1;
    uVar3 = uVar4 & 0xffffdfff;
    *param_1 = uVar3;
    if ((uVar4 & 0x2000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
      if ((int)(*param_1 << 0x10) < 0) {
        uVar3 = __page_file_index(param_1,uVar3,
                                  (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar7 << 2 | cVar8 << 1 |
                                              in_Q) << 0x1b);
      }
      else {
        uVar3 = param_1[2];
      }
      radix_tree_tag_clear(piVar2 + 1,uVar3,1);
      if ((*(uint *)(puVar6 + 0xc) & 6) == 0) {
        if (iVar5 == 0) {
          puVar6 = &DAT_c0818a00;
        }
        else if (*(uint *)(iVar5 + 0x1c) == DAT_c08009fc) {
          I_BDEV(iVar5);
          puVar6 = (undefined *)blk_get_backing_dev_info();
        }
        else {
          puVar6 = *(undefined **)(*(uint *)(iVar5 + 0x1c) + 0x70);
        }
        iVar5 = *(int *)(puVar6 + 0x68);
        *(int *)(puVar6 + 0x68) = iVar5 + -1;
        *(uint *)(puVar6 + 0x6c) = *(int *)(puVar6 + 0x6c) + -1 + (uint)(iVar5 != 0);
        uVar3 = *(uint *)(puVar6 + 0x78);
        *(uint *)(puVar6 + 0x78) = uVar3 + 1;
        *(uint *)(puVar6 + 0x7c) = *(int *)(puVar6 + 0x7c) + (uint)(0xfffffffe < uVar3);
        wb_domain_writeout_inc_constprop_0
                  (puVar6 + 0xa0,*(undefined4 *)(*(int *)(puVar6 + 0x30) + 0x24));
      }
    }
    if ((*piVar2 != 0) && (iVar5 = radix_tree_tagged(piVar2 + 1,1), iVar5 == 0)) {
      sb_clear_inode_writeback(*piVar2);
    }
  }
  if (uVar4 != 0) {
    HintPreloadData(0xc0834564);
    do {
      ExclusiveAccess(0xc0834564);
      bVar1 = (bool)hasExclusiveAccess(0xc0834564);
    } while (!bVar1);
    HintPreloadData(0xc08423ec);
    do {
      ExclusiveAccess(0xc08423ec);
      bVar1 = (bool)hasExclusiveAccess(0xc08423ec);
    } while (!bVar1);
    piVar2 = (int *)(&DAT_c0834170 + ((int)*param_1 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    DAT_c0834564 = DAT_c0834564 + -1;
    _DAT_c08423ec = _DAT_c08423ec + -1;
    *piVar2 = *piVar2 + -1;
    HintPreloadData(0xc0842430);
    do {
      ExclusiveAccess(0xc0842430);
      bVar1 = (bool)hasExclusiveAccess(0xc0842430);
    } while (!bVar1);
    HintPreloadData(0xc083458c);
    do {
      ExclusiveAccess(0xc083458c);
      bVar1 = (bool)hasExclusiveAccess(0xc083458c);
    } while (!bVar1);
    HintPreloadData(0xc0842414);
    do {
      ExclusiveAccess(0xc0842414);
      bVar1 = (bool)hasExclusiveAccess(0xc0842414);
    } while (!bVar1);
    DAT_c083458c = DAT_c083458c + 1;
    _DAT_c0842414 = _DAT_c0842414 + 1;
    _DAT_c0842430 = _DAT_c0842430 + -1;
  }
  return uVar4;
}
