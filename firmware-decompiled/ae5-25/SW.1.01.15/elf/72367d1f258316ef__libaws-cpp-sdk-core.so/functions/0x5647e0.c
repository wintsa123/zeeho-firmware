// 功能：功能未能确认；可见调用方 hash_table_state_is_valid。
// 名称：FUN_005647e0
// 地址：0x5647e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005647e0(uint param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || ((param_1 & param_1 - 1) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
