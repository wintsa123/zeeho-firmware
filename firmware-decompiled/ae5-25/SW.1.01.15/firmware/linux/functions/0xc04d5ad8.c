// 功能：清除 inode 的全部 FAT 簇链缓存：遍历链表并 kmem_cache_free 释放每个缓存项。
// 名称：fat_cache_inval_inode
// 地址：0xc04d5ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fat_cache_inval_inode(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + -0x50);
  while( true ) {
    if (param_1 + -0x50 == iVar3) {
      iVar3 = *(int *)(param_1 + -0x44) + 1;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(param_1 + -0x44) = iVar3;
      return;
    }
    piVar2 = *(int **)(param_1 + -0x50);
    iVar3 = *piVar2;
    piVar4 = (int *)piVar2[1];
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    *(int *)(param_1 + -0x48) = *(int *)(param_1 + -0x48) + -1;
    if (piVar2 != (int *)*piVar2) break;
    kmem_cache_free(_DAT_c0845c1c);
    iVar3 = *(int *)(param_1 + -0x50);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04d5b20);
  (*pcVar1)();
}
