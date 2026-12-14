// 功能：把时钟核心卡重新挂到父时钟链路：先摘除旧父节点 child 链表中的节点（core+0x58/0x5c），param_2 非空时把节点插入新父 core+0x54 的子链表并清掉新父指向旧子的指针，param_2 为空时插入全局 clk_orphan_list；若孤儿状态变化则调用 clk_core_update_orphan_status 刷新整棵子树，最后更新 core->parent（+0x10）。
// 名称：clk_reparent
// 地址：0xc054d3dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clk_reparent(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int extraout_r2;
  int iVar5;

  piVar2 = (int *)(param_1 + 0x58);
  iVar5 = *piVar2;
  piVar4 = *(int **)(param_1 + 0x5c);
  cVar1 = *(char *)(param_1 + 0x38);
  *piVar4 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 4) = piVar4;
  }
  *(undefined4 *)(param_1 + 0x58) = 0x100;
  *(undefined4 *)(param_1 + 0x5c) = 0x200;
  if (param_2 == 0) {
    piVar4 = (int *)&DAT_c0848174;
    *(int **)(param_1 + 0x58) = _DAT_c0848178;
    if (_DAT_c0848178 != (int *)0x0) {
      _DAT_c0848178[1] = (int)piVar2;
    }
    _DAT_c0848178 = piVar2;
    *(undefined1 **)(param_1 + 0x5c) = &DAT_c0848178;
    if (cVar1 == '\0') {
      cVar3 = '\x01';
      goto LAB_c054d442;
    }
  }
  else {
    cVar3 = *(char *)(param_2 + 0x38);
    if (*(int *)(param_2 + 0x30) == param_1) {
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    iVar5 = *(int *)(param_2 + 0x54);
    *(int *)(param_1 + 0x58) = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 4) = piVar2;
    }
    piVar4 = (int *)(param_2 + 0x54);
    *piVar4 = (int)piVar2;
    *(int **)(param_1 + 0x5c) = piVar4;
    if (cVar1 != cVar3) {
LAB_c054d442:
      clk_core_update_orphan_status(param_1,cVar3,param_1,piVar4,param_4);
      *(int *)(extraout_r2 + 0x10) = param_2;
      return;
    }
  }
  *(int *)(param_1 + 0x10) = param_2;
  return;
}
