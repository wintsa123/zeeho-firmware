// 功能：功能未能确认；检查条件 *param_1 == 5。
// 名称：FUN_00023528
// 地址：0x23528
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00023528(int *param_1,int *param_2)

{
  undefined4 local_c;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (*param_1 != *param_2)) {
    local_c = 0xffffffff;
  }
  else if (*param_1 == 5) {
    local_c = 0;
  }
  else if (*param_1 == 6) {
    local_c = FUN_0002cda6(param_1[1],param_2[1]);
  }
  else {
    local_c = FUN_00027a52(param_1[1],param_2[1]);
  }
  return local_c;
}
