// 功能：校验并取出期望类型的端点规则函数参数，类型不符时报错；入参 param_1、param_2、param_3、param_4、param_5、param_6，主要调用 FUN_0054c87c、FUN_0054d30c、aws_logger_get、aws_endpoints_value_clean_up，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_argv_expect
// 地址：0x54d1b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_endpoints_argv_expect
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [32];
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int *local_1c;
  int *local_18;
  int *local_14;

  memset(param_6,0,0x20);
  iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  iStack_2c = iStack_3c;
  iStack_24 = iStack_3c;
  iVar1 = FUN_0054c87c(param_3,auStack_60,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0054d30c(param_1,auStack_60,param_2,&local_40);
    if (iVar1 == 0) {
      if ((param_5 == 0) || (param_5 == local_40)) {
        *param_6 = local_40;
        param_6[1] = iStack_3c;
        param_6[2] = iStack_38;
        param_6[3] = iStack_34;
        param_6[4] = local_30;
        param_6[5] = iStack_2c;
        param_6[6] = local_28;
        param_6[7] = iStack_24;
        return 0;
      }
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c03), 1 < uVar2)) {
        (**(code **)*local_14)
                  (local_14,2,0x3c03,"Unexpected arg type actual: %u expected %u.",local_40,param_5)
        ;
      }
    }
    else {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
        (**(code **)*local_18)(local_18,2,0x3c03,"Failed to resolve argv.");
      }
    }
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
      (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to parse argv");
    }
  }
  aws_endpoints_value_clean_up(&local_40);
  uVar3 = FUN_0054c208(0x3c06);
  return uVar3;
}
