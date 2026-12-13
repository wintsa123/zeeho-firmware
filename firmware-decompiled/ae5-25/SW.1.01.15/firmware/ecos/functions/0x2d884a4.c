// 功能：功能未能确认；可见将 param_2 写入 param_4 偏移 0x18 处的操作。
// 名称：FUN_ram_02d884a4
// 地址：0x2d884a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d884a4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_5 - param_6 < param_2) {
    param_2 = param_2 - (param_5 - param_6);
  }
  else {
    param_5 = param_6 + param_2;
    param_2 = 0;
  }
  *(int *)(param_4 + 0x18) = param_2;
  if (*(int *)(param_4 + 0x18) < 1) {
    *(int *)(param_1 + 4) = param_5;
    *(code **)(param_3 + 0xe0) = FUN_ram_02d8a2e6;
    return 1;
  }
  return 0;
}
