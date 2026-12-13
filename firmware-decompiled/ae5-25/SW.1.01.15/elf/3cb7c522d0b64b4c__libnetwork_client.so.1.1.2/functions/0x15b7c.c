// 功能：析构 NetworkServiceInfo 对象。
// 名称：~NetworkServiceInfo
// 地址：0x15b7c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015b16) */
/* WARNING: Removing unreachable block (ram,0x00015b1c) */
/* network::NetworkServiceInfo::~NetworkServiceInfo() */

NetworkServiceInfo * __thiscall
network::NetworkServiceInfo::~NetworkServiceInfo(NetworkServiceInfo *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x26cb8;
  *(undefined4 *)(this + 8) = 0x26ce4;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined **)this = &DAT_00026c58;
  *(undefined **)(this + 8) = &DAT_00026c84;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
