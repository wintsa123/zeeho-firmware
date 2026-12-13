// 功能：析构 WifiServiceInfo 对象。
// 名称：~WifiServiceInfo
// 地址：0x19720
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000196d0) */
/* WARNING: Removing unreachable block (ram,0x000196be) */
/* WARNING: Removing unreachable block (ram,0x000196c6) */
/* WARNING: Removing unreachable block (ram,0x000196b2) */
/* network::WifiServiceInfo::~WifiServiceInfo() */

WifiServiceInfo * __thiscall network::WifiServiceInfo::~WifiServiceInfo(WifiServiceInfo *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
