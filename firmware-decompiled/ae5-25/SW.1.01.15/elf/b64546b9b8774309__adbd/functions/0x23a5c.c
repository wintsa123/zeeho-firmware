// 功能：功能未能确认；检查 *param_2 与掩码 0x306 按位与的结果是否为零。
// 名称：FUN_00023a5c
// 地址：0x23a5c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023a5c(undefined4 *param_1,uint *param_2)

{
  if ((*param_2 & 0x306) == 0) {
    FUN_00023926(param_1,param_2[4]);
  }
  else {
    *param_1 = 0;
  }
  return;
}
