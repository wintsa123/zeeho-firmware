// 功能：功能未能确认。
// 名称：deinit_sdio_cfg_88xx
// 地址：0xc6e74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 deinit_sdio_cfg_88xx(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1e0) == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x5c;
  }
  return uVar1;
}
