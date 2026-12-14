// 功能：将文件页从活动链表降级为非活动：检查 PG_lru/PG_active 后经 pagevec_lru_move_fn 入队。
// 名称：deactivate_file_page
// 地址：0xc046c51c
// 组件：Linux
// 反编译器：Ghidra 12.2

void deactivate_file_page(uint *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  if ((int)(*puVar4 << 0xc) < 0) {
    return;
  }
  puVar5 = param_1 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar6 = *puVar5;
    if (uVar6 == (*puVar4 & 0xfffff) >> 0x13) goto LAB_c046c556;
    bVar2 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar2);
  *puVar5 = uVar6 + 1;
LAB_c046c556:
  if (uVar6 != 0) {
    iVar3 = DAT_c08188dc + 1;
    iVar1 = DAT_c08188dc * 4;
    DAT_c08188dc = iVar3;
    *(uint **)(&DAT_c08188e4 + iVar1) = param_1;
    if (((iVar3 == 0xe) || ((int)(*param_1 << 0x11) < 0)) || ((int)(param_1[5] << 0x1f) < 0)) {
      pagevec_lru_move_fn(&DAT_c08188dc,0xc046bbbd,0);
    }
  }
  return;
}
