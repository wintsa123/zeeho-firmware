// 功能：功能未能确认；可见对 warn_slowpath_null、kmem_cache_alloc 的调用。
// 名称：idr_preload
// 地址：0xc052ea10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idr_preload(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [128];

  if (((*(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) &&
     (DAT_c08347c5 == '\0')) {
    DAT_c08347c5 = '\x01';
    warn_slowpath_null("lib/idr.c",0x191);
  }
  if (DAT_c081cf6c < 8) {
    do {
      iVar1 = kmem_cache_alloc(_DAT_c08480b8,param_1 | 0x8000);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = DAT_c081cf6c + 1;
      DAT_c081cf6c = uVar2;
      *(int *)(iVar1 + 8) = DAT_c081cf70;
      DAT_c081cf70 = iVar1;
    } while (uVar2 < 8);
  }
  return;
}
