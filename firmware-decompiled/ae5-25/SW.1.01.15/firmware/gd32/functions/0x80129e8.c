// 功能：将预分频和计数周期等字段写入定时器，按定时器实例选择可配置位。
// 名称：FUN_080129e8
// 地址：0x80129e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080129e8(uint *param_1,ushort *param_2)

{
  param_1[10] = (uint)*param_2;
  if ((((param_1 == (uint *)0x40012c00) || (((uint)param_1 & 0xfffffbff) == 0x40000000)) ||
      (((uint)param_1 & 0xfffffbff) == 0x40000800)) || (param_1 == (uint *)0x40013400)) {
    *param_1 = *param_1 & 0xffffff8f;
    *param_1 = (uint)param_2[1] | *param_1;
    *param_1 = (uint)param_2[2] | *param_1;
  }
  param_1[0xb] = *(uint *)(param_2 + 4);
  if (((uint)param_1 & 0xfffffbff) != 0x40001000) {
    *param_1 = *param_1 & 0xfffffcff;
    *param_1 = (uint)param_2[3] | *param_1;
    if ((param_1 == (uint *)0x40012c00) || (param_1 == (uint *)0x40013400)) {
      param_1[0xc] = (uint)(byte)param_2[6];
    }
  }
  param_1[5] = param_1[5] | 1;
  return;
}
