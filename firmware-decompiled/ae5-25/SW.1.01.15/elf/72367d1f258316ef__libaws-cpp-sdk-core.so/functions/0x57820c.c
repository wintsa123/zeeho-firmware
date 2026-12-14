// 功能：格式化标准日志行：按 [级别] [UTC时间] [线程ID] [主题] - 消息 顺序写入缓冲，各段用 snprintf 并截断保护，输出换行并记录最终长度
// 名称：aws_format_standard_log_line
// 地址：0x57820c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_format_standard_log_line(int *param_1,__gnuc_va_list param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  size_t param1;
  undefined1 auStack_b4 [104];
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  char *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  size_t local_18;
  uint local_14;

  local_14 = 0;
  local_3c = (char *)0x0;
  iVar1 = aws_log_level_to_string(param_1[2],&local_3c);
  if (iVar1 == 0) {
    if (param_1[1] == 0) {
      uVar4 = FUN_005781c4(0x22);
    }
    else {
      local_18 = param_1[1] - 1;
      local_1c = snprintf((char *)*param_1,local_18,"[%s] [",local_3c);
      if (local_1c < 0) {
        uVar4 = 0xffffffff;
      }
      else {
        local_14 = FUN_005781de(local_14,local_1c,local_18);
        if (local_14 < local_18) {
          local_4c = 0;
          local_48 = local_14 + *param_1;
          local_44 = local_18 - local_14;
          local_40 = param_1[6];
          aws_date_time_init_now(auStack_b4);
          local_20 = aws_date_time_to_utc_time_str(auStack_b4,param_1[5],&local_4c);
          if (local_20 != 0) {
            uVar4 = FUN_005781c4(0x22);
            return uVar4;
          }
          local_14 = FUN_005781de(local_14,local_4c,local_18);
        }
        if (local_14 < local_18) {
          pcVar2 = (char *)__tls_get_addr(&PTR_0067138c);
          if (*pcVar2 != '\x01') {
            local_24 = aws_thread_current_thread_id();
            iVar1 = __tls_get_addr(&PTR_0067138c);
            iVar1 = aws_thread_id_t_to_string(local_24,iVar1 + 1,9);
            if (iVar1 != 0) {
              return 0xffffffff;
            }
            puVar3 = (undefined1 *)__tls_get_addr(&PTR_0067138c);
            *puVar3 = 1;
          }
          pcVar2 = (char *)(*param_1 + local_14);
          param1 = local_18 - local_14;
          iVar1 = __tls_get_addr(&PTR_0067138c);
          local_28 = snprintf(pcVar2,param1,"] [%s] ",(char *)(iVar1 + 1));
          if (local_28 < 0) {
            uVar4 = FUN_005781c4(0x22);
            return uVar4;
          }
          local_14 = FUN_005781de(local_14,local_28,local_18);
        }
        if ((local_14 < local_18) && (param_1[3] != 0)) {
          local_2c = snprintf((char *)(*param_1 + local_14),local_18 - local_14,"[%s]",param_1[3]);
          if (local_2c < 0) {
            uVar4 = FUN_005781c4(0x22);
            return uVar4;
          }
          local_14 = FUN_005781de(local_14,local_2c,local_18);
        }
        if (local_14 < local_18) {
          local_30 = snprintf((char *)(*param_1 + local_14),local_18 - local_14," - ");
          local_14 = FUN_005781de(local_14,local_30,local_18);
        }
        if (local_14 < local_18) {
          local_34 = vsnprintf((char *)(*param_1 + local_14),local_18 - local_14,(char *)param_1[4],
                               param_2);
          if (local_34 < 0) {
            uVar4 = FUN_005781c4(0x22);
            return uVar4;
          }
          local_14 = FUN_005781de(local_14,local_34,local_18);
        }
        local_38 = snprintf((char *)(*param_1 + local_14),param_1[1] - local_14,"\n");
        if (local_38 < 0) {
          uVar4 = FUN_005781c4(3);
        }
        else {
          param_1[7] = local_38 + local_14;
          uVar4 = 0;
        }
      }
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
