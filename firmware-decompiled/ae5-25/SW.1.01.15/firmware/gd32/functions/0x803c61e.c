// 功能：对输出 9 和 10 进行互斥控制，模式 1 选 10，模式 2 选 9，其他值清零两路。
// 名称：FUN_0803c61e
// 地址：0x803c61e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c61e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0803bfb4(9,0,param_3,param_4,param_4);
    FUN_0803bfb4(10,1);
  }
  else if (param_1 == 2) {
    FUN_0803bfb4(9,1,param_3,param_4,param_4);
    FUN_0803bfb4(10,0);
  }
  else {
    FUN_0803bfb4(9,0,param_3,param_4,param_4);
    FUN_0803bfb4(10,0);
  }
  return;
}
