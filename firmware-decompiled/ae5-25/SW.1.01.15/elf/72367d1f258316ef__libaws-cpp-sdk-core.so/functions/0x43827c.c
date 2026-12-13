// 功能：功能未能确认；函数体调用了 FUN_00434154、FUN_00434194。
// 名称：FUN_0043827c
// 地址：0x43827c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0043827c(int param_1)

{
  undefined1 uVar1;

  FUN_00434154(param_1);
  uVar1 = *(undefined1 *)(param_1 + 0x2ac);
  FUN_00434194(param_1);
  return uVar1;
}
