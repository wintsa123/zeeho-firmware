// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00081f86
// 地址：0x81f86
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081f86(uint param_1,undefined4 param_2,int param_3,uint *param_4)

{
  char *pcVar1;

  *param_4 = *param_4 | param_1;
  if (param_3 == 0) {
    pcVar1 = "ANQP: %s not available";
  }
  else {
    pcVar1 = "ANQP: %s (local)";
  }
  FUN_000337a0(2,pcVar1,param_2);
  return;
}
