// 功能：读取指定进程的 cmdline 并转义复制为可记录字符串：缓冲区不足时回退为截断内容，返回新字符串指针。
// 名称：kstrdup_quotable_cmdline
// 地址：0xc053da60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kstrdup_quotable_cmdline(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;

  iVar2 = kmem_cache_alloc(_DAT_c08424c4,0x24000d0);
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar3 = get_cmdline(param_1,iVar2,0xfff);
    pcVar5 = (char *)(iVar2 + iVar3);
    *(undefined1 *)(iVar2 + iVar3) = 0;
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) goto LAB_c053da9c;
      pcVar5 = pcVar5 + -1;
    } while (*pcVar5 == '\0');
    pcVar5 = (char *)(iVar2 + -1);
    do {
      pcVar1 = pcVar5 + 1;
      pcVar6 = pcVar5 + (2 - iVar2);
      if (*pcVar1 == '\0') {
        *pcVar1 = ' ';
      }
      pcVar5 = pcVar1;
    } while ((int)pcVar6 <= iVar3);
LAB_c053da9c:
    uVar4 = kstrdup_quotable(iVar2,param_2);
    kfree(iVar2);
  }
  return uVar4;
}
