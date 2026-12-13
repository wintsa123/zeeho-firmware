// 功能：功能未能确认；将模式 1 或 2 映射为两路互斥输出，其他值清除两路输出。调用方含 0x80402c0。
// 名称：FUN_0803c5de
// 地址：0x803c5de
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c5de(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0803bfb4(0xb,1,param_3,param_4,param_4);
    FUN_0803bfb4(0xc,0);
  }
  else if (param_1 == 2) {
    FUN_0803bfb4(0xb,0,param_3,param_4,param_4);
    FUN_0803bfb4(0xc,1);
  }
  else {
    FUN_0803bfb4(0xb,0,param_3,param_4,param_4);
    FUN_0803bfb4(0xc,0);
  }
  return;
}
