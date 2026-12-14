// 功能：解析 STS Web Identity 响应并生成凭证：响应缓冲非空时读取系统时钟计算过期时间（当前+900 秒）、XML 解析填充凭证字段，要求 AccessKeyId/SecretAccessKey 存在后创建 aws_credentials；失败将上下文错误码置 0x1810。
// 名称：FUN_0041acfc
// 地址：0x41acfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041acfc(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 *puStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  longlong local_20;
  int local_14;

  local_14 = 0;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    local_50 = 0xff;
    iVar1 = aws_sys_clock_get_ticks(&local_50);
    if (iVar1 == 0) {
      local_20 = FUN_0041a6b0((undefined4)local_50,local_50._4_4_,1000000000,1,0);
      *(longlong *)(param_1 + 0xe) = local_20 + 900;
      uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_64 = 0;
      local_58 = 0;
      puStack_54 = (undefined4 *)uStack_60;
      aws_byte_cursor_from_buf(&local_64,param_2);
      local_58 = 0x41aa29;
      puStack_54 = param_1;
      iVar1 = aws_xml_parse(*param_1,&local_64);
      if (iVar1 == 0) {
        if ((param_1[10] == 0) || (param_1[0xb] == 0)) {
          local_28 = (int *)aws_logger_get();
          if (local_28 != (int *)0x0) {
            uVar2 = (**(code **)(*local_28 + 4))(local_28,0x1802);
            if (1 < uVar2) {
              (**(code **)*local_28)
                        (local_28,2,0x1802,"STS web identity not found in XML response.");
            }
          }
        }
        else {
          uVar3 = *param_1;
          aws_byte_cursor_from_string(&local_48,param_1[10]);
          aws_byte_cursor_from_string(&local_40,param_1[0xb]);
          aws_byte_cursor_from_string(&local_38,param_1[0xc]);
          local_14 = aws_credentials_new(uVar3,local_48,uStack_44,local_40,local_3c,local_38,
                                         uStack_34);
          if (local_14 == 0) {
            local_24 = (int *)aws_logger_get();
            if (local_24 != (int *)0x0) {
              uVar2 = (**(code **)(*local_24 + 4))(local_24,0x1802);
              if (1 < uVar2) {
                (**(code **)*local_24)
                          (local_24,2,0x1802,"Failed to create credentials for sts web identity");
              }
            }
          }
        }
      }
      else {
        local_2c = (int *)aws_logger_get();
        if (local_2c != (int *)0x0) {
          uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x1802);
          if (1 < uVar2) {
            pcVar4 = *(code **)*local_2c;
            uVar3 = aws_last_error();
            uVar3 = aws_error_str(uVar3);
            (*pcVar4)(local_2c,2,0x1802,
                      "Failed to parse xml response for sts web identity with error: %s",uVar3);
          }
        }
      }
    }
    else {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x1802), 1 < uVar2)) {
        (**(code **)*local_30)
                  (local_30,2,0x1802,
                   "Failed to get sys clock for sts web identity credentials provider to parse error information."
                  );
      }
    }
  }
  if (local_14 == 0) {
    param_1[0x15] = 0x1810;
  }
  return local_14;
}
