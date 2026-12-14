// 功能：注册 poll 等待项：优先使用 poll_wqueues 结构内嵌的 inline_entries，满了则按页申请 poll_table_page 挂到链表，随后初始化 poll_table_entry、记录 key 并 add_wait_queue 加入文件 wait queue。
// 名称：__pollwait
// 地址：0xc049e62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pollwait(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  uVar4 = *(uint *)(param_3 + 0x18);
  if (uVar4 < 0x12) {
    piVar5 = (int *)(param_3 + 0x1c + uVar4 * 0x20);
    *(uint *)(param_3 + 0x18) = uVar4 + 1;
    goto joined_r0xc049e6c0;
  }
  piVar7 = *(int **)(param_3 + 8);
  if (piVar7 == (int *)0x0) {
LAB_c049e64c:
    piVar2 = (int *)__get_free_pages(0x24000c0,0);
    if (piVar2 == (int *)0x0) {
      *(undefined4 *)(param_3 + 0x14) = 0xfffffff4;
      return;
    }
    *piVar2 = (int)piVar7;
    piVar2[1] = (int)(piVar2 + 2);
    *(int **)(param_3 + 8) = piVar2;
    piVar5 = (int *)piVar2[1];
    piVar3 = piVar5 + 8;
  }
  else {
    piVar5 = (int *)piVar7[1];
    piVar3 = piVar5 + 8;
    piVar2 = piVar7;
    if (piVar7 + 0x400 < piVar3) goto LAB_c049e64c;
  }
  piVar2[1] = (int)piVar3;
joined_r0xc049e6c0:
  if (piVar5 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)(param_1 + 0x18);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
  *piVar5 = param_1;
  piVar5[7] = param_2;
  iVar6 = *(int *)(param_3 + 4);
  piVar5[2] = 0;
  piVar5[3] = param_3;
  piVar5[1] = iVar6;
  piVar5[4] = -0x3fb61a0f;
  add_wait_queue(param_2,piVar5 + 2,0xc049e5f1,param_4);
  return;
}
