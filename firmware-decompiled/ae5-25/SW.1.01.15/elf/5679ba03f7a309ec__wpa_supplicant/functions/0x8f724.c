// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008f724
// 地址：0x8f724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008f724(int param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int local_18;
  int local_14;

  *param_3 = 0x38;
  param_3[1] = 5;
  param_3[2] = 3;
  local_18 = param_1;
  local_14 = param_2;
  FUN_00024f92(&local_18);
  local_18 = local_18 - *(int *)(param_2 + 0xe4);
  pcVar2 = (char *)(local_14 - *(int *)(param_2 + 0xe8));
  if ((int)pcVar2 < 0) {
    local_18 = local_18 + -1;
    pcVar2 = "s.tmp" + (int)(pcVar2 + 1);
  }
  pcVar2 = pcVar2 + local_18 * 1000000;
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 400);
  if ((int)pcVar2 < 0) {
    pcVar2 = pcVar2 + 0x3ff;
  }
  if ((uint)((int)pcVar2 >> 10) < uVar1) {
    uVar3 = uVar1 - ((int)pcVar2 >> 10);
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar3 + 1;
  }
  param_3[3] = (char)uVar3;
  param_3[6] = (char)(uVar3 >> 0x18);
  param_3[5] = (char)(uVar3 >> 0x10);
  param_3[4] = (char)(uVar3 >> 8);
  return param_3 + 7;
}
