// 功能：功能未能确认；检查条件 *param_1 < 6。
// 名称：FUN_0006fce4
// 地址：0x6fce4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006fce4(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if (*param_1 < 6) {
    pcVar1 = *(char **)(&DAT_0011e968 + *param_1 * 4);
  }
  else {
    pcVar1 = "PWD-UNK";
  }
  FUN_000204c8(2,"EAP-PWD: %s -> %s",pcVar1,*(undefined4 *)(&DAT_0011e968 + param_2 * 4),param_4);
  *param_1 = param_2;
  return;
}
