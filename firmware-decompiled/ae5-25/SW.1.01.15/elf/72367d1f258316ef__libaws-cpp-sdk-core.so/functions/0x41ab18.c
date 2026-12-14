// 功能：解析 STS Web Identity XML 的 Credentials 子节点：匹配 AccessKeyId/SecretAccessKey/SessionToken 保存为 aws_string（上下文 +0x28/+0x2c/+0x30），匹配 Expiration 则解析日期时间为 epoch 秒存入 +0x38。
// 名称：FUN_0041ab18
// 地址：0x41ab18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041ab18(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_90 [104];
  int local_28 [2];
  undefined1 auStack_20 [8];
  int *local_18;
  undefined4 *local_14;

  local_14 = param_2;
  aws_xml_node_get_name(auStack_20,param_1);
  memset(local_28,0,8);
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"AccessKeyId");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,local_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = aws_string_new_from_cursor(*local_14,local_28);
    local_14[10] = uVar2;
  }
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"SecretAccessKey");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,local_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = aws_string_new_from_cursor(*local_14,local_28);
    local_14[0xb] = uVar2;
  }
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"SessionToken");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,local_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = aws_string_new_from_cursor(*local_14,local_28);
    local_14[0xc] = uVar2;
  }
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"Expiration");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,local_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (local_28[0] != 0) {
      iVar1 = aws_date_time_init_from_str_cursor(auStack_90,local_28,1);
      if (iVar1 != 0) {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x1802), 1 < uVar3)) {
          pcVar4 = *(code **)*local_18;
          uVar2 = aws_last_error();
          uVar2 = aws_error_str(uVar2);
          (*pcVar4)(local_18,2,0x1802,
                    "Failed to parse time string from sts web identity xml response: %s",uVar2);
        }
        return 0xffffffff;
      }
      uVar5 = aws_date_time_as_epoch_secs(auStack_90);
      uVar5 = __aeabi_d2ulz((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      *(undefined8 *)(local_14 + 0xe) = uVar5;
    }
  }
  return 0;
}
