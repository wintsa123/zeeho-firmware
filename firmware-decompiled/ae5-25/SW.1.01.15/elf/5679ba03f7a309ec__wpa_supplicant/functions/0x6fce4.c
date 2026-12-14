// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "PWD-UNK"，并访问全局量 DAT_0011e968，根据条件分支处理。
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
