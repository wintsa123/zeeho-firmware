// 功能：在加载器锁内确定实例类型：缓存命中直接返回；缓存为空且允许探测且运行在 EC2 Nitro 时，优先用 DMI 虚拟化产品名，否则调用 IMDS 查询，并缓存结果后返回平台信息光标。
// 名称：aws_s3_get_ec2_instance_type
// 地址：0x406c70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_s3_get_ec2_instance_type(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_58;
  undefined4 uStack_54;
  char local_49;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_49 = param_3;
  local_48 = param_2;
  local_44 = param_1;
  aws_mutex_lock(param_2 + 0xf);
  memset(&local_38,0,8);
  if (local_48[4] == 0) {
    if (local_49 == '\0') {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3801), 5 < uVar2)) {
        (**(code **)*local_14)
                  (local_14,6,0x3801,
                   "id=%p: Instance type has not been determined, checking to see if running in EC2 nitro environment."
                   ,local_48);
      }
      iVar4 = aws_s3_is_running_on_ec2_nitro(local_48);
      if (iVar4 != 0) {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3801), 3 < uVar2)) {
          (**(code **)*local_18)
                    (local_18,4,0x3801,
                     "id=%p: Detected Amazon EC2 with nitro as the current environment.",local_48);
        }
        aws_system_environment_get_virtualization_product_name(local_40,local_48[0x16]);
        if (local_40[0] == 0) {
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3801), 4 < uVar2)) {
            (**(code **)*local_1c)
                      (local_1c,5,0x3801,
                       "static: DMI info was insufficient to determine instance type. Making call to IMDS to determine"
                      );
          }
          local_20 = s_query_imds_for_instance_type(*local_48);
          puVar1 = local_48;
          if (local_20 != 0) {
            local_48[4] = local_20;
            aws_byte_cursor_from_string(&local_58,local_20);
            puVar1[6] = local_58;
            puVar1[7] = uStack_54;
            s_add_platform_info_to_table(local_48,local_48 + 6);
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3801), 3 < uVar2)) {
              pcVar5 = *(code **)*local_24;
              uVar3 = FUN_004065b8(local_48[4]);
              (*pcVar5)(local_24,4,0x3801,"id=%p: Determined instance type to be %s, from IMDS.",
                        local_48,uVar3);
            }
          }
        }
        else {
          uVar3 = aws_string_new_from_cursor(*local_48,local_40);
          puVar1 = local_48;
          local_48[4] = uVar3;
          aws_byte_cursor_from_string(&local_58,local_48[4]);
          puVar1[6] = local_58;
          puVar1[7] = uStack_54;
          s_add_platform_info_to_table(local_48,local_48 + 6);
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3801), 3 < uVar2)) {
            pcVar5 = *(code **)*local_28;
            uVar3 = FUN_004065b8(local_48[4]);
            (*pcVar5)(local_28,4,0x3801,
                      "id=%p: Determined instance type to be %s, from dmi info. Caching.",local_48,
                      uVar3);
          }
        }
      }
    }
    else {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x3801), 5 < uVar2)) {
        (**(code **)*local_2c)
                  (local_2c,6,0x3801,
                   "id=%p: Instance type has not been cached. Returning without trying to determine instance type since cached_only is set."
                   ,local_48);
      }
    }
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x3801), 5 < uVar2)) {
      pcVar5 = *(code **)*local_30;
      uVar3 = FUN_004065b8(local_48[4]);
      (*pcVar5)(local_30,6,0x3801,
                "id=%p: Instance type has already been determined to be %s. Returning cached version."
                ,local_48,uVar3);
    }
  }
  local_38 = local_48[6];
  uStack_34 = local_48[7];
  aws_mutex_unlock(local_48 + 0xf);
  *local_44 = local_38;
  local_44[1] = uStack_34;
  return local_44;
}
