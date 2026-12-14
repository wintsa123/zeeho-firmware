// 功能：释放 inode 引用：引用归零时若 inode 未脏则放入 LRU 或直接 evict；处理 I_WILL_FREE、I_FREEING 状态，必要时 __mark_inode_dirty、inode_lru_list_add、write_inode_now，最后 evict；含 WARN。
// 名称：iput
// 地址：0xc04a2ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void iput(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x60) << 0x19 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0xc04a30d8);
    (*pcVar3)();
  }
  piVar5 = (int *)(param_1 + 0xb0);
  while( true ) {
    iVar2 = _atomic_dec_and_lock(piVar5,param_1 + 0x50);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x28) == 0) break;
    iVar2 = *(int *)(param_1 + 0x60);
    if (-1 < iVar2 << 0x14) goto LAB_c04a3050;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffff7ff;
    __mark_inode_dirty(param_1,1);
  }
  iVar2 = *(int *)(param_1 + 0x60);
LAB_c04a3050:
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(iVar6 + 0x24);
  if (iVar2 << 0x1c < 0) {
    warn_slowpath_null("fs/inode.c",0x5d0);
  }
  pcVar3 = *(code **)(iVar7 + 0x10);
  if (pcVar3 == (code *)0x0) {
    if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x7c) != 0)) goto LAB_c04a308e;
  }
  else {
    iVar2 = (*pcVar3)(param_1);
    if (iVar2 == 0) {
LAB_c04a308e:
      uVar4 = *(uint *)(param_1 + 0x60);
      if ((*(uint *)(iVar6 + 0x34) & 0x40000000) != 0) {
        *(uint *)(param_1 + 0x60) = uVar4 | 0x100;
        if ((((uVar4 & 0x8b7) == 0) && (*(int *)(param_1 + 0xb0) == 0)) &&
           (*(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 1 < 0)) {
          inode_lru_list_add(param_1);
        }
        return;
      }
      *(uint *)(param_1 + 0x60) = uVar4 | 0x10;
      write_inode_now(param_1,1);
      uVar4 = *(uint *)(param_1 + 0x60);
      if ((int)(uVar4 << 0x1c) < 0) {
        warn_slowpath_null("fs/inode.c",0x5e3);
        uVar4 = *(uint *)(param_1 + 0x60);
      }
      uVar4 = uVar4 & 0xffffffef;
      goto LAB_c04a3064;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x60);
LAB_c04a3064:
  *(uint *)(param_1 + 0x60) = uVar4 | 0x20;
  if ((int *)(param_1 + 0x88) != *(int **)(param_1 + 0x88)) {
    inode_lru_list_del(param_1);
  }
  evict(param_1);
  return;
}
