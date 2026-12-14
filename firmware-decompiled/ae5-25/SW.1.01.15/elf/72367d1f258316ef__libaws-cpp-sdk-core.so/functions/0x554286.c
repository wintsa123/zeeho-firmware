// 功能：深拷贝端点参数值到目标对象；入参 param_1、param_2、param_3，主要调用 aws_endpoints_owning_cursor_create、aws_logger_get、FUN_00553bb4，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_deep_copy_parameter_value
// 地址：0x554286
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_deep_copy_parameter_value(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int local_38;
  int iStack_34;
  int iStack_30;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int *local_14;

  *param_3 = *param_2;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  if (*param_3 == 2) {
    aws_endpoints_owning_cursor_create(&local_38,param_1,param_2[4]);
    param_3[2] = local_38;
    param_3[3] = iStack_34;
    param_3[4] = iStack_30;
  }
  else {
    if (*param_3 != 3) {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x3c03), 1 < uVar1)) {
        (**(code **)*local_14)(local_14,2,0x3c03,"Unexpected value type.");
      }
      uVar2 = FUN_00553bb4(0x26);
      return uVar2;
    }
    *(char *)(param_3 + 2) = (char)param_2[2];
  }
  return 0;
}
