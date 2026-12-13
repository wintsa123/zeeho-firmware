// 功能：功能未能确认；引用 0x2000e508；检查 param_2 == 1。
// 名称：FUN_0803f9bc
// 地址：0x803f9bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f9bc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    FUN_080202e8(&DAT_2000e508,param_1,param_3,param_4,param_4);
  }
  else {
    FUN_08020302(&DAT_2000e508,param_1);
  }
  return;
}
