// 功能：析构 WifiManagerItf 对象。
// 名称：~WifiManagerItf
// 地址：0x163f4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000163d6) */
/* WARNING: Removing unreachable block (ram,0x000163c2) */
/* WARNING: Removing unreachable block (ram,0x000163ba) */
/* WARNING: Removing unreachable block (ram,0x000163cc) */
/* WARNING: Removing unreachable block (ram,0x000163e0) */
/* network::WifiManagerItf::~WifiManagerItf() */

void __thiscall network::WifiManagerItf::~WifiManagerItf(WifiManagerItf *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x28)) = in_r1[1];
  *(int *)(this + *(int *)(iVar1 + -0x2c)) = in_r1[2];
  *(int *)(this + *(int *)(*(int *)this + -0x30)) = in_r1[3];
  *(int *)(this + *(int *)(*(int *)this + -0x34)) = in_r1[4];
  return;
}
