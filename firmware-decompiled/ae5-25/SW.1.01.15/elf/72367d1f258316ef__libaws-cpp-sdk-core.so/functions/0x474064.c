// 功能：功能未能确认；可见对 aws_byte_buf_init、aws_byte_buf_clean_up 的调用。
// 名称：FUN_00474064
// 地址：0x474064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00474064(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 *param_10)

{
  undefined4 local_20;
  int local_1c;
  undefined4 local_4;

  local_4 = param_4;
  local_1c = (**(code **)(*(int *)(param_1 + 0x14) + 0xac))(param_2,&local_4,param_3);
  if (local_1c == 0) {
    local_20 = 0;
    local_1c = (**(code **)(*(int *)(param_1 + 0x14) + 0xb0))(param_2,param_8,param_7,0,&local_20);
    if (local_1c == 0) {
      aws_byte_buf_init(param_10,param_9,local_20);
      local_1c = (**(code **)(*(int *)(param_1 + 0x14) + 0xb0))
                           (param_2,param_8,param_7,param_10[1],&local_20);
      if (local_1c == 0) {
        *param_10 = local_20;
        return 0;
      }
      FUN_00472ac8(param_1,"C_Sign",param_2,local_1c);
    }
    else {
      FUN_00472ac8(param_1,"C_Sign",param_2,local_1c);
    }
  }
  else {
    FUN_00472ac8(param_1,"C_SignInit",param_2,local_1c);
  }
  aws_byte_buf_clean_up(param_10);
  return 0xffffffff;
}
