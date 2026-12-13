// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000108b8
// 地址：0x108b8
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000108b8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_2 + 0x20))
            (*(undefined4 *)(param_2 + 0x24),*param_1,*(code **)(param_2 + 0x20),param_2,param_4);
  return 0;
}
