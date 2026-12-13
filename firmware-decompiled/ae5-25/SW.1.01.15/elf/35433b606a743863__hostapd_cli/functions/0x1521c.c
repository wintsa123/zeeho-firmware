// 功能：功能未能确认；可见对 vprintf、putchar 的调用。
// 名称：FUN_0001521c
// 地址：0x1521c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001521c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if ((DAT_0002a174 <= param_1) &&
     (uStack_8 = param_3, uStack_4 = param_4, FUN_00015114(), DAT_0002a298 == 0)) {
    vprintf(param_2,&uStack_8);
    putchar(10);
  }
  return;
}
