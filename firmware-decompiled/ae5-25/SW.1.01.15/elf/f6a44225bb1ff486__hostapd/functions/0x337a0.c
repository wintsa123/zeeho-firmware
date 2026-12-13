// 功能：功能未能确认；可见对 vprintf、putchar 的调用。
// 名称：FUN_000337a0
// 地址：0x337a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000337a0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if ((DAT_000cf808 <= param_1) &&
     (uStack_8 = param_3, uStack_4 = param_4, FUN_00033698(), DAT_000d02d8 == 0)) {
    vprintf(param_2,&uStack_8);
    putchar(10);
  }
  return;
}
