// 功能：读取基于 page cache 的符号链接目标：用 read_cache_page/pagecache_get_page 取 inode 的第 0 页，返回页指针作为 link 对象；失败返回错误指针。
// 名称：page_get_link
// 地址：0xc0499658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * page_get_link(int param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x20);
  if (param_1 != 0) {
    piVar3 = (int *)read_cache_page(iVar6,0,*(undefined4 *)(*(int *)(iVar6 + 0x2c) + 4));
    if ((int *)0xfffff000 < piVar3) {
      return piVar3;
    }
LAB_c0499676:
    param_3[1] = piVar3;
    *param_3 = 0xc049962d;
    if ((*(uint *)(iVar6 + 0x34) & 2) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0499704);
      (*pcVar1)();
    }
    uVar4 = *(uint *)(param_2 + 0x30);
    if (0xffe < uVar4) {
      uVar4 = 0xfff;
    }
    piVar3 = (int *)(((int)piVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
    *(undefined1 *)((int)piVar3 + uVar4) = 0;
    return piVar3;
  }
  piVar3 = (int *)pagecache_get_page(iVar6,0,0,0);
  if (piVar3 != (int *)0x0) {
    if (piVar3[5] << 0x1f < 0) {
      piVar5 = (int *)(piVar3[5] - 1);
    }
    else {
      piVar5 = piVar3;
    }
    if (*piVar5 << 0x1c < 0) goto LAB_c0499676;
    if (piVar3[5] << 0x1f < 0) {
      piVar3 = (int *)(piVar3[5] - 1);
    }
    piVar3 = piVar3 + 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      __put_page();
    }
  }
  return (int *)&DAT_fffffff6;
}
