// 功能：创建 STS 凭证提供者：校验 bootstrap 与 TLS 上下文，分配 provider/实现对象，克隆 role_arn 与 session_name，duration 下限设为 900 秒并保存时钟函数、上游提供者，初始化 TLS server_name，创建连接管理器与标准重试策略，并把上游提供者回调挂钩到 shim；失败清理返回空。
// 名称：aws_credentials_provider_new_sts
// 地址：0x419d48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_sts(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d8 [2];
  undefined4 *local_d0;
  undefined1 *local_cc;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  int local_a4;
  undefined4 local_9c;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [36];
  int *local_48;
  void *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*param_2 == 0) {
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_40 + 4))(local_40,0x1802), 1 < uVar4)) {
      (**(code **)*local_40)(local_40,2,0x1802,"a client bootstrap is necessary for quering STS");
    }
    FUN_00418950(0x22);
  }
  else if (param_2[1] == 0) {
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_3c + 4))(local_3c,0x1802), 1 < uVar4)) {
      (**(code **)*local_3c)(local_3c,2,0x1802,"a TLS context is necessary for querying STS");
    }
    FUN_00418950(0x22);
  }
  else {
    local_44 = (void *)0x0;
    local_48 = (int *)0x0;
    aws_mem_acquire_many(param_1,2,&local_44,0x18,&local_48,0x28);
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 4 < uVar4)) {
      (**(code **)*local_1c)(local_1c,5,0x1802,"static: creating STS credentials provider");
    }
    if (local_44 != (void *)0x0) {
      memset(local_44,0,0x18);
      memset(local_48,0,0x28);
      aws_credentials_provider_init_base(local_44,param_1,&DAT_0067276c,local_48);
      local_48[7] = g_aws_credentials_provider_http_function_table;
      if (param_2[0xb] != 0) {
        local_48[7] = param_2[0xb];
      }
      memset(auStack_6c,0,0x24);
      piVar1 = local_48;
      if (param_2[2] == 0) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_38 + 4))(local_38,0x1802), 1 < uVar4)) {
          (**(code **)*local_38)
                    (local_38,2,0x1802,"(id=%p): A credentials provider must be specified",local_44)
          ;
        }
        FUN_00418950(0x22);
      }
      else {
        iVar5 = aws_string_new_from_array(param_1,param_2[6],param_2[5]);
        piVar1[2] = iVar5;
        if (local_48[2] != 0) {
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x1802), pvVar3 = local_44, 4 < uVar4))
          {
            pcVar7 = *(code **)*local_20;
            uVar6 = FUN_00418ac4(local_48[2]);
            (*pcVar7)(local_20,5,0x1802,"(id=%p): using session_name %s",pvVar3,uVar6);
          }
          piVar1 = local_48;
          iVar5 = aws_string_new_from_array(param_1,param_2[4],param_2[3]);
          piVar1[1] = iVar5;
          if (local_48[1] != 0) {
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x1802), pvVar3 = local_44, 4 < uVar4)
               ) {
              pcVar7 = *(code **)*local_24;
              uVar6 = FUN_00418ac4(local_48[1]);
              (*pcVar7)(local_24,5,0x1802,"(id=%p): using assume_role_arn %s",pvVar3,uVar6);
            }
            *(short *)(local_48 + 3) = (short)param_2[7];
            if (param_2[0xc] == 0) {
              local_48[9] = (int)aws_sys_clock_get_ticks;
            }
            else {
              local_48[9] = param_2[0xc];
            }
            if (*(ushort *)(local_48 + 3) < 900) {
              *(undefined2 *)(local_48 + 3) = 900;
            }
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x1802), 4 < uVar4)) {
              (**(code **)*local_28)
                        (local_28,5,0x1802,"(id=%p): using credentials duration %u",local_44,
                         (short)local_48[3]);
            }
            local_48[4] = param_2[2];
            aws_credentials_provider_acquire(local_48[4]);
            aws_tls_connection_options_init_from_ctx(auStack_6c,param_2[1]);
            iVar5 = aws_tls_connection_options_set_server_name(auStack_6c,param_1,&DAT_0067272c);
            if (iVar5 == 0) {
              uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_80 = 0;
              local_74 = 0;
              uStack_7c = 1;
              local_78 = 3000;
              memset(local_d8,0,0x58);
              piVar1 = local_48;
              local_d8[0] = *param_2;
              local_d8[1] = 0xffffffff;
              local_d0 = &local_80;
              local_cc = auStack_6c;
              local_c0 = DAT_0067272c;
              uStack_bc = DAT_00672730;
              local_b8 = 0x1bb;
              local_a4 = param_2[8];
              local_9c = 2;
              iVar5 = (**(code **)local_48[7])(param_1,local_d8);
              piVar2 = local_48;
              *piVar1 = iVar5;
              if (*local_48 == 0) {
                local_30 = (int *)aws_logger_get();
                if ((local_30 != (int *)0x0) &&
                   (uVar4 = (**(code **)(*local_30 + 4))(local_30,0x1802), pvVar3 = local_44,
                   1 < uVar4)) {
                  pcVar7 = *(code **)*local_30;
                  uVar6 = aws_last_error();
                  uVar6 = aws_error_debug_str(uVar6);
                  (*pcVar7)(local_30,2,0x1802,
                            "(id=%p): failed to create a connection manager with error %s",pvVar3,
                            uVar6);
                }
              }
              else {
                iVar5 = *(int *)(local_48[4] + 0xc);
                local_48[5] = *(int *)(local_48[4] + 8);
                local_48[6] = iVar5;
                *(undefined1 **)(local_48[4] + 8) = &LAB_00419c64_1;
                *(void **)(local_48[4] + 0xc) = local_44;
                iVar5 = param_2[10];
                *(int *)((int)local_44 + 8) = param_2[9];
                *(int *)((int)local_44 + 0xc) = iVar5;
                uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_f0 = 0;
                local_e8 = 0;
                local_e0 = 0;
                local_100 = *(undefined4 *)(*param_2 + 4);
                uStack_fc = 8;
                uStack_e4 = uStack_ec;
                uStack_dc = uStack_ec;
                iVar5 = aws_retry_strategy_new_standard(param_1,&local_100);
                piVar2[8] = iVar5;
                if (local_48[8] != 0) {
                  aws_tls_connection_options_clean_up(auStack_6c);
                  return local_44;
                }
                local_2c = (int *)aws_logger_get();
                if ((local_2c != (int *)0x0) &&
                   (uVar4 = (**(code **)(*local_2c + 4))(local_2c,0x1802), pvVar3 = local_44,
                   1 < uVar4)) {
                  pcVar7 = *(code **)*local_2c;
                  uVar6 = aws_last_error();
                  uVar6 = aws_error_debug_str(uVar6);
                  (*pcVar7)(local_2c,2,0x1802,
                            "(id=%p): failed to create a retry strategy with error %s",pvVar3,uVar6)
                  ;
                }
              }
            }
            else {
              local_34 = (int *)aws_logger_get();
              if ((local_34 != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_34 + 4))(local_34,0x1802), pvVar3 = local_44,
                 1 < uVar4)) {
                pcVar7 = *(code **)*local_34;
                uVar6 = aws_last_error();
                uVar6 = aws_error_debug_str(uVar6);
                (*pcVar7)(local_34,2,0x1802,
                          "(id=%p): failed to create a tls connection options with error %s",pvVar3,
                          uVar6);
              }
            }
          }
        }
      }
      aws_tls_connection_options_clean_up(auStack_6c);
      aws_credentials_provider_release(local_44);
    }
  }
  return (void *)0x0;
}
