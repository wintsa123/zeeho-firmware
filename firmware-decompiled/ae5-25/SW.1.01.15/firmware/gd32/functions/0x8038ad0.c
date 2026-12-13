// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_08038ad0
// 地址：0x8038ad0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08038ad0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;
  undefined2 local_c;

  if (param_1 == 0) {
    return 2;
  }
  if (param_2 == 0) {
    return 2;
  }
  local_c = (undefined2)param_2;
  local_10 = param_1;
  uVar1 = FUN_0802f11c(0,&local_10);
  return uVar1;
}
