// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x41 处的操作。
// 名称：FUN_0042dd84
// 地址：0x42dd84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042dd84(int param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar1 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 100));
  return uVar1;
}
