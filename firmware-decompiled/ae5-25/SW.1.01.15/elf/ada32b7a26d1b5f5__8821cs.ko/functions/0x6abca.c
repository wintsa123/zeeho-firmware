// 功能：功能未能确认；可见对 rtw_alloc_etherdev、rtw_os_ndev_free 的调用。
// 名称：rtw_init_netdev
// 地址：0x6abca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_netdev(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    iVar1 = rtw_alloc_etherdev(0x4880);
  }
  else {
    rtw_os_ndev_free();
    iVar1 = rtw_alloc_etherdev_with_old_priv(0x4880,param_1);
  }
  if (iVar1 != 0) {
    *(int *)(*(int *)(iVar1 + 0x480) + 0x46a4) = iVar1;
    *(undefined ***)(iVar1 + 0x130) = &PTR_rtw_ndev_init_0011c1c0;
    uVar3 = *(uint *)(iVar1 + 0x88);
    *(uint *)(iVar1 + 0x88) = uVar3 | 1;
    uVar2 = *(uint *)(iVar1 + 0x90);
    *(uint *)(iVar1 + 0x90) = uVar2 | 1;
    if ((uVar3 & 2) != 0) {
      *(uint *)(iVar1 + 0x88) = uVar3 | 0x10801;
      *(uint *)(iVar1 + 0x90) = uVar2 | 0x10801;
    }
    *(undefined4 *)(iVar1 + 0x27c) = 300;
  }
  return;
}
