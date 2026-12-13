// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d4682c
// 地址：0x2d4682c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4682c(uint param_1,short param_2,int param_3,int param_4,int param_5)

{
  while (param_3 = param_3 + -1, -1 < param_3) {
    param_1 = ((int)((param_1 & 0xffff) * (int)param_2) >> 0x10) +
              ((int)param_1 >> 0x10) * (int)param_2 + *(int *)(param_5 + param_3 * 4) +
              param_1 * (param_4 + 1 >> 1);
  }
  return param_1;
}
