// 功能：功能未能确认；可见调用方 s2n_connection_release_buffers。
// 名称：FUN_00482b48
// 地址：0x482b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00482b48(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
