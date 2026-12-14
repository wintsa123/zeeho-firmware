// 功能：销毁 zsmalloc 池：标记关闭、注销 shrinker、等待迁移与工作队列排空、释放各 size class 的 zspage 与缓存及 handle inode，最后释放池结构
// 名称：zs_destroy_pool
// 地址：0xc048daa0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zs_destroy_pool(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_34 [20];

  if (*(char *)(param_1 + 0xe) == '\0') {
    *(undefined1 *)(param_1 + 0x17) = 1;
    iVar1 = param_1[0x16];
  }
  else {
    unregister_shrinker(param_1 + 6);
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 0x17) = 1;
    iVar1 = param_1[0x16];
  }
  if (iVar1 != 0) {
    init_wait_entry(auStack_34,0);
    while (prepare_to_wait_event(param_1 + 0x14,auStack_34,2), param_1[0x16] != 0) {
      schedule();
    }
    finish_wait(param_1 + 0x14,auStack_34);
  }
  flush_work(param_1 + 0x10);
  iput(param_1[0xf]);
  if (0 < _DAT_c0843268) {
    iVar1 = 0;
    do {
      while ((piVar3 = *(int **)(param_1[1] + iVar1 * 4), piVar3 == (int *)0x0 ||
             (piVar3[0xb] != iVar1))) {
        iVar1 = iVar1 + 1;
        if (_DAT_c0843268 <= iVar1) goto LAB_c048db2c;
      }
      iVar4 = 0;
      piVar2 = piVar3;
      do {
        bVar5 = piVar2 != (int *)*piVar2;
        piVar2 = piVar2 + 2;
        if (bVar5) {
          printk(&DAT_c0754f88,piVar3[8],iVar4);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
      iVar1 = iVar1 + 1;
      kfree(piVar3);
    } while (iVar1 < _DAT_c0843268);
  }
LAB_c048db2c:
  kmem_cache_destroy(param_1[2]);
  kmem_cache_destroy(param_1[3]);
  kfree(param_1[1]);
  kfree(*param_1);
  kfree(param_1);
  return;
}
