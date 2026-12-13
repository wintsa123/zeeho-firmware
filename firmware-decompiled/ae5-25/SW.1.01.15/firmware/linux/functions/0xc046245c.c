// 功能：功能未能确认；可见对 pagecache_get_page、wait_for_stable_page 的调用。
// 名称：grab_cache_page_write_begin
// 地址：0xc046245c
// 组件：Linux
// 反编译器：Ghidra 12.2

int grab_cache_page_write_begin(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  bool bVar2;

  bVar2 = (param_3 & 4) == 0;
  if (bVar2) {
    param_3 = 0xe;
  }
  if (!bVar2) {
    param_3 = 0x1e;
  }
  iVar1 = pagecache_get_page(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x34));
  if (iVar1 != 0) {
    wait_for_stable_page();
  }
  return iVar1;
}
