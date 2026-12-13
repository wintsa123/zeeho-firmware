// 功能：功能未能确认；可见返回表达式 param_3 + 7。
// 名称：FUN_0002f2c4
// 地址：0x2f2c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002f2c4(int param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  int local_18;
  int local_14;

  *param_3 = 0x38;
  param_3[1] = 5;
  param_3[2] = 3;
  local_18 = param_1;
  local_14 = param_2;
  FUN_00033fae(&local_18);
  local_18 = local_18 - *(int *)(param_2 + 0xe4);
  local_14 = local_14 - *(int *)(param_2 + 0xe8);
  if (local_14 < 0) {
    local_18 = local_18 + -1;
    local_14 = local_14 + 1000000;
  }
  local_14 = local_18 * 1000000 + local_14;
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 400);
  if (local_14 < 0) {
    local_14 = local_14 + 0x3ff;
  }
  if ((uint)(local_14 >> 10) < uVar1) {
    uVar2 = uVar1 - (local_14 >> 10);
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar2 + 1;
  }
  param_3[3] = (char)uVar2;
  param_3[6] = (char)(uVar2 >> 0x18);
  param_3[5] = (char)(uVar2 >> 0x10);
  param_3[4] = (char)(uVar2 >> 8);
  return param_3 + 7;
}
