// 功能：读取当前系统时间用于缓存过期判断
// 名称：FUN_0045d2bc
// 地址：0x45d2bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0045d2bc(int param_1)

{
  undefined8 local_18;
  int local_c;

  local_c = *(int *)(param_1 + 4);
  local_18 = 0;
  (**(code **)(local_c + 0x30))(&local_18);
  return local_18;
}
