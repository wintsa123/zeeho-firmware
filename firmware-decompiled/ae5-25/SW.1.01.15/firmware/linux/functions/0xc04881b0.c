// 功能：读取 swap_page。
// 名称：get_swap_page
// 地址：0xc04881b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint get_swap_page(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  char *pcVar6;
  undefined1 *puVar7;

  if (0 < _DAT_c0843208) {
    HintPreloadData(0xc0843208);
    do {
      ExclusiveAccess(0xc0843208);
      bVar5 = (bool)hasExclusiveAccess(0xc0843208);
    } while (!bVar5);
    puVar7 = &DAT_c0843184;
    pcVar6 = "swap_info %d in list but !SWP_WRITEOK\n";
    _DAT_c0843208 = _DAT_c0843208 + -1;
    while (puVar4 = DAT_c081969c, puVar1 = (undefined4 *)*DAT_c081969c,
          (undefined4 **)DAT_c081969c != &DAT_c081969c) {
      while( true ) {
        piVar3 = puVar4 + -10;
        plist_requeue(puVar4 + -3,&DAT_c081969c);
        if ((puVar4[9] == 0) || (-1 < *piVar3 << 0x1e)) {
          if (puVar4 != (undefined4 *)*puVar4) {
            if (puVar4[9] == 0) {
              warn_slowpath_fmt("mm/swapfile.c",0x29f,"swap_info %d in list but !highest_bit\n",
                                (int)*(char *)(puVar4 + 2),pcVar6,puVar7);
            }
            if (-1 < *piVar3 << 0x1e) {
              warn_slowpath_fmt("mm/swapfile.c",0x2a2,pcVar6,(int)*(char *)(puVar4 + 2),pcVar6,
                                puVar7);
            }
            plist_del(puVar4 + -3,&DAT_c081969c);
          }
        }
        else {
          uVar2 = scan_swap_map(piVar3,0x40);
          if (uVar2 != 0) {
            return uVar2 & 0x1ffffff | (int)*(char *)(puVar4 + 2) << 0x19;
          }
        }
        if (puVar1 == (undefined4 *)*puVar1) break;
        bVar5 = (undefined4 **)puVar1 == &DAT_c081969c;
        puVar4 = puVar1;
        puVar1 = (undefined4 *)*puVar1;
        if (bVar5) goto LAB_c04882b4;
      }
    }
LAB_c04882b4:
    HintPreloadData(0xc0843208);
    do {
      ExclusiveAccess(0xc0843208);
      bVar5 = (bool)hasExclusiveAccess(0xc0843208);
    } while (!bVar5);
    _DAT_c0843208 = _DAT_c0843208 + 1;
  }
  return 0;
}
