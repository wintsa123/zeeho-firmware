// 功能：析构 WifiServiceInfo 对象。
// 名称：~WifiServiceInfo
// 地址：0x1848c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018426) */
/* WARNING: Removing unreachable block (ram,0x0001842c) */
/* network::WifiServiceInfo::~WifiServiceInfo() */

WifiServiceInfo * __thiscall network::WifiServiceInfo::~WifiServiceInfo(WifiServiceInfo *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x2aab0;
  *(undefined4 *)(this + 8) = 0x2aadc;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined **)this = &DAT_0002aa50;
  *(undefined **)(this + 8) = &DAT_0002aa7c;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
