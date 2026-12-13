// 功能：析构 WifiServiceInfo 对象。
// 名称：~WifiServiceInfo
// 地址：0x196e4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001967e) */
/* WARNING: Removing unreachable block (ram,0x00019684) */
/* network::WifiServiceInfo::~WifiServiceInfo() */

WifiServiceInfo * __thiscall network::WifiServiceInfo::~WifiServiceInfo(WifiServiceInfo *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x2ba60;
  *(undefined4 *)(this + 8) = 0x2ba8c;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined **)this = &DAT_0002ba00;
  *(undefined **)(this + 8) = &DAT_0002ba2c;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
