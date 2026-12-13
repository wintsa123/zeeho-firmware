// 功能：功能未能确认；可见调用方 aws_hash_table_eq。
// 名称：FUN_005661ac
// 地址：0x5661ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005661ac(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == param_3) {
    uVar1 = 1;
  }
  else if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*param_1)(param_2,param_3);
  }
  return uVar1;
}
