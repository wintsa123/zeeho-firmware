// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00108744
// 地址：0x108744
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010877e) */
/* WARNING: Removing unreachable block (ram,0x00108798) */
/* WARNING: Removing unreachable block (ram,0x001087a4) */
/* WARNING: Removing unreachable block (ram,0x001087aa) */
/* WARNING: Removing unreachable block (ram,0x001087b6) */
/* WARNING: Removing unreachable block (ram,0x001087d8) */
/* WARNING: Removing unreachable block (ram,0x001087e4) */
/* WARNING: Removing unreachable block (ram,0x00108890) */
/* WARNING: Removing unreachable block (ram,0x001087ec) */
/* WARNING: Removing unreachable block (ram,0x001087be) */
/* WARNING: Removing unreachable block (ram,0x001087fa) */
/* WARNING: Removing unreachable block (ram,0x001087fe) */
/* WARNING: Removing unreachable block (ram,0x00108818) */
/* WARNING: Removing unreachable block (ram,0x0010881c) */
/* WARNING: Removing unreachable block (ram,0x00108826) */
/* WARNING: Removing unreachable block (ram,0x00108830) */
/* WARNING: Removing unreachable block (ram,0x00108844) */
/* WARNING: Removing unreachable block (ram,0x0010884a) */
/* WARNING: Removing unreachable block (ram,0x001088a8) */
/* WARNING: Removing unreachable block (ram,0x001088b2) */
/* WARNING: Removing unreachable block (ram,0x001088ba) */
/* WARNING: Removing unreachable block (ram,0x001088ca) */
/* WARNING: Removing unreachable block (ram,0x001088d0) */
/* WARNING: Removing unreachable block (ram,0x0010890e) */
/* WARNING: Removing unreachable block (ram,0x00108916) */
/* WARNING: Removing unreachable block (ram,0x0010891a) */

void FUN_00108744(void)

{
  byte bVar1;

  bVar1 = 0;
  if (DAT_00000163 == 0) {
    puRam00019cb0 = &DAT_0005796e;
    puRam00019cac = &UNK_0005ad22;
    puRam00019ca8 = &DAT_00057982;
    DWORD_ARRAY_00010120[0x25] = 0x199;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
    return;
  }
  do {
    DAT_00057892 = DAT_00057892;
    DAT_00057890 = DAT_00057890;
    DAT_0005788e = DAT_0005788e;
    DAT_0005788c = DAT_0005788c;
    _FUN_00019cb4 = _FUN_00019cb4;
    puRam00019cb0 = &DAT_0005796e;
    puRam00019cac = &UNK_0005ad22;
    puRam00019ca8 = &DAT_00057982;
    DWORD_ARRAY_00010120[0x25] = 0x199;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
    DAT_00000163 = DAT_00000163;
    bVar1 = bVar1 + 1;
  } while (bVar1 < DAT_00000163);
  return;
}
