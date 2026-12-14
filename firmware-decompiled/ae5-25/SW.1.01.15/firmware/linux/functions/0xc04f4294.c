// 功能：刷写某个对象的 chunk 缓存：遍历 dev 的缓存数组，对属于该对象且已锁定的项在脏时调用 yaffs_wr_data_obj 写回并清脏标志，按参数决定是否释放缓存项。
// 名称：yaffs_flush_file_cache
// 地址：0xc04f4294
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_flush_file_cache(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar5 + 0x20);
  if (0 < iVar6) {
    iVar1 = 0;
    do {
      while( true ) {
        iVar2 = iVar1 * 0x1c;
        iVar3 = *(int *)(iVar5 + 0xdb4);
        iVar1 = iVar1 + 1;
        iVar4 = iVar3 + iVar2;
        if ((*(int *)(iVar3 + iVar2) == param_1 && iVar4 != 0) && (*(int *)(iVar4 + 0x14) == 0))
        break;
LAB_c04f42b4:
        if (iVar6 == iVar1) {
          return;
        }
      }
      if (*(int *)(iVar4 + 0xc) != 0) {
        yaffs_wr_data_obj(*(int *)(iVar3 + iVar2),*(undefined4 *)(iVar4 + 4),
                          *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x10),1);
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      if (param_2 == 0) goto LAB_c04f42b4;
      *(undefined4 *)(iVar3 + iVar2) = 0;
    } while (iVar6 != iVar1);
  }
  return;
}
