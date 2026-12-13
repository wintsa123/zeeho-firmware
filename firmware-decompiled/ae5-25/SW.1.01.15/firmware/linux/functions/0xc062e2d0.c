// 功能：功能未能确认；可见对 __hw_addr_sync_multiple、__dev_set_rx_mode 的调用。
// 名称：dev_mc_sync_multiple
// 地址：0xc062e2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_mc_sync_multiple(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;

  if (*(char *)(param_1 + 0x17f) == *(char *)(param_2 + 0x17f)) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x130) + 0xe0);
    uVar3 = 0;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
      uVar3 = extraout_r3;
    }
    iVar1 = __hw_addr_sync_multiple
                      (param_1 + 0x194,param_2 + 0x194,*(undefined1 *)(param_1 + 0x17f),uVar3,
                       param_4);
    if (iVar1 == 0) {
      __dev_set_rx_mode(param_1);
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
