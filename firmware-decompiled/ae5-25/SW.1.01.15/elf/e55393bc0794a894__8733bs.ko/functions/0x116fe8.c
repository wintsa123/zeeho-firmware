// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_00116fe8
// 地址：0x116fe8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00116fe8(int param_1,uint *param_2,int param_3)

{
  uint local_14;
  uint local_10;
  uint local_c;

  local_c = *param_2;
  local_10 = param_2[1];
  local_14 = 0;
  if (param_3 < 1) {
    local_14 = param_3 * 0x61c88647;
    while (local_14 != 0) {
      local_10 = local_10 -
                 (*(int *)((local_14 >> 0xb & 3) * 4 + param_1) +
                 (local_c << 4 ^ local_c >> 5) + (local_14 ^ local_c));
      local_14 = local_14 + 0x61c88647;
      local_c = local_c - (*(int *)((local_14 & 3) * 4 + param_1) +
                          (local_10 * 0x10 ^ local_10 >> 5) + (local_14 ^ local_10));
    }
  }
  else {
    while (local_14 != param_3 * -0x61c88647) {
      local_c = *(int *)((local_14 & 3) * 4 + param_1) +
                (local_10 << 4 ^ local_10 >> 5) + (local_14 ^ local_10) + local_c;
      local_14 = local_14 + 0x9e3779b9;
      local_10 = *(int *)((local_14 >> 0xb & 3) * 4 + param_1) +
                 (local_c * 0x10 ^ local_c >> 5) + (local_14 ^ local_c) + local_10;
    }
  }
  *param_2 = local_c;
  param_2[1] = local_10;
  return;
}
