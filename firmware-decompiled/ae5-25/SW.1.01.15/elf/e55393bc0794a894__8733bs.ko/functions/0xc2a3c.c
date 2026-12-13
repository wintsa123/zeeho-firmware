// 功能：功能未能确认。
// 名称：deinit_sdio_cfg_87xx
// 地址：0xc2a3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 deinit_sdio_cfg_87xx(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1bc) == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x5c;
  }
  return uVar1;
}
