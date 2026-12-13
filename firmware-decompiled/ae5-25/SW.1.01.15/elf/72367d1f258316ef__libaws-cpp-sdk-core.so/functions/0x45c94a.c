// 功能：功能未能确认；可见对 aws_string_new_from_string 的调用。
// 名称：aws_host_address_copy
// 地址：0x45c94a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_host_address_copy(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_2 = *param_1;
  uVar1 = aws_string_new_from_string(*param_2,param_1[2]);
  param_2[2] = uVar1;
  uVar1 = aws_string_new_from_string(*param_2,param_1[1]);
  param_2[1] = uVar1;
  param_2[3] = param_1[3];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  uVar1 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = uVar1;
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 8);
  return 0;
}
