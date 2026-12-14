// 功能：字符查找包装：先用 39fa20 包装字符参数，再转调 39fa44 在字符串区间中查找/替换。
// 名称：FUN_0039ebc0
// 地址：0x39ebc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039ebc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0039fa20(param_4);
  uVar1 = FUN_0039fa44(param_1,param_2);
  return uVar1;
}
