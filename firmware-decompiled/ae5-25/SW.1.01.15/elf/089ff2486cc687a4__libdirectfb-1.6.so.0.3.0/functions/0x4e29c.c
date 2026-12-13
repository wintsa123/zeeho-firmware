// 功能：功能未能确认；可见对 dfb_gfxcard_lock、dfb_gfxcard_unlock 的调用。
// 名称：dfb_gfxcard_sync
// 地址：0x4e29c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_sync(void)

{
  int iVar1;

  iVar1 = 0;
  if ((card == 0) || (iVar1 = dfb_gfxcard_lock(2), iVar1 != 0)) {
    return iVar1;
  }
  dfb_gfxcard_unlock();
  return 0;
}
