// 功能：功能未能确认。
// 名称：rtw_get_tx_bw_mode
// 地址：0x5547a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_tx_bw_mode(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_2 + 0x1c) & 0xff;
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    if (*(byte *)(param_1 + 0x710) < 0xf) {
      uVar1 = *(byte *)(param_1 + 0x4867) & 0xf;
      uVar2 = *(uint *)(param_2 + 0x1c) & 0xff;
      if (uVar2 <= uVar1) {
        uVar1 = uVar2;
      }
      return uVar1;
    }
    uVar2 = (uint)(*(byte *)(param_1 + 0x4867) >> 4);
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
