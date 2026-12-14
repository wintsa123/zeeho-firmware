// 功能：从 raw tnode 池分配一个 tnode：若空闲链为空则 __kmalloc 申请 100 个 tnode 组成块并用 kmem_cache_alloc 分配描述节点挂入链表，随后从空闲链弹出并递减空闲计数。
// 名称：yaffs_alloc_raw_tnode
// 地址：0xc04f7918
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yaffs_alloc_raw_tnode(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = *(int **)(param_1 + 0x15c);
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f79ac);
    (*pcVar1)();
  }
  piVar2 = (int *)piVar7[1];
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)__kmalloc(*(int *)(param_1 + 0xd4) * 100,0x2400040);
    if (piVar2 == (int *)0x0) {
      if (DAT_c081a3c0 << 1 < 0) {
        printk(&DAT_c075cc1c);
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0xd4);
      iVar5 = 99;
      piVar4 = piVar2;
      do {
        iVar5 = iVar5 + -1;
        piVar6 = (int *)((int)piVar4 + iVar3);
        *piVar4 = (int)piVar6;
        piVar4 = piVar6;
      } while (iVar5 != 0);
      *(int *)((int)piVar2 + iVar3 * 99) = piVar7[1];
      piVar7[1] = (int)piVar2;
      piVar7[2] = piVar7[2] + 100;
      *piVar7 = *piVar7 + 100;
      piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2400040);
      iVar3 = DAT_c081a3c0;
      if (piVar4 == (int *)0x0) {
        if (DAT_c081a3c0 << 1 < 0) {
          printk(&DAT_c075cc48);
        }
      }
      else {
        piVar4[1] = (int)piVar2;
        *piVar4 = piVar7[3];
        piVar7[3] = (int)piVar4;
        if (iVar3 << 0x1d < 0) {
          printk(&DAT_c075cc7c);
        }
      }
    }
    piVar2 = (int *)piVar7[1];
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  piVar7[1] = *piVar2;
  piVar7[2] = piVar7[2] + -1;
  return;
}
