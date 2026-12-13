// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_00469554
// 地址：0x469554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00469554(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = 1;
  }
  else if (param_1 == 3) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
