// 功能：功能未能确认；按模式选择两路逻辑输出 0x26 和 0x27 的四种电平组合。调用方含 0x803f0e8。
// 名称：FUN_0803c65e
// 地址：0x803c65e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c65e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 2) {
    FUN_0803bfb4(0x26,0,param_3,param_4,param_4);
    FUN_0803bfb4(0x27,1);
  }
  else if (param_1 == 3) {
    FUN_0803bfb4(0x26,1,param_3,param_4,param_4);
    FUN_0803bfb4(0x27,1);
  }
  else if (param_1 == 1) {
    FUN_0803bfb4(0x26,1,param_3,param_4,param_4);
    FUN_0803bfb4(0x27,0);
  }
  else {
    FUN_0803bfb4(0x26,0,param_3,param_4,param_4);
    FUN_0803bfb4(0x27,0);
  }
  return;
}
