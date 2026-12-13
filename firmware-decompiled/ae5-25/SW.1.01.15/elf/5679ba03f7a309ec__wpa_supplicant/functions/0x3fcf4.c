// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0003fcf4
// 地址：0x3fcf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fcf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = "enabled";
  if (param_2 == 0) {
    pcVar1 = "disabled";
  }
  FUN_000204c8(2,"TDLS: %s",pcVar1,"disabled",param_4);
  *(uint *)(param_1 + 0x4d0) = (uint)(param_2 == 0);
  return;
}
