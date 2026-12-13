// 功能：功能未能确认；函数体调用了 FUN_00549f58。
// 名称：FUN_0054addc
// 地址：0x54addc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0054addc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_2;
  uStack_c = param_2[1];
  FUN_00549f58(&local_10,0x549e37,&local_18,0);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}
