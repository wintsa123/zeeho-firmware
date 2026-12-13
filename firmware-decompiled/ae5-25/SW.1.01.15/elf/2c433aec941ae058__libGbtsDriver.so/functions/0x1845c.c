// 功能：检查 enc。
// 名称：check_enc
// 地址：0x1845c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 check_enc(int param_1)

{
  undefined4 uVar1;

  if (*(byte *)(param_1 + 6) == (byte)(DAT_0013120a + 0xa8U ^ 0x9f)) {
    if (*(byte *)(param_1 + 7) == (byte)(DAT_0013120b + 0x93U ^ 0x73)) {
      if (*(byte *)(param_1 + 8) == (byte)(DAT_0013120c + 0x2eU ^ 0x33)) {
        if (*(byte *)(param_1 + 9) == (byte)(DAT_0013120d + 0x6fU ^ 0xf7)) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
