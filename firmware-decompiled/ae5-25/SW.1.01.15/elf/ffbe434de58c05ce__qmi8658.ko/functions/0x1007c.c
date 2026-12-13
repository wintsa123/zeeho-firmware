// 功能：功能未能确认；可见对 qmi8658_read_reg 的调用。
// 名称：FUN_0001007c
// 地址：0x1007c
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void FUN_0001007c(undefined2 *param_1)

{
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;

  qmi8658_read_reg(0x35,&local_16,6);
  *param_1 = local_16;
  param_1[1] = local_14;
  param_1[2] = local_12;
  return;
}
