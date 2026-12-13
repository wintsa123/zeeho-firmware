// 功能：功能未能确认；可见对 aws_mem_calloc、aws_tls_is_cipher_pref_supported 的调用。
// 名称：FUN_0046aa28
// 地址：0x46aa28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0046aa28(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auStack_280 [512];
  int aiStack_80 [4];
  uint local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  int local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  char *local_14;

  local_1c = (undefined4 *)aws_mem_calloc(param_1,1,0x20);
  if (local_1c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  cVar1 = aws_tls_is_cipher_pref_supported(*(undefined4 *)(param_2 + 8));
  if (cVar1 != '\x01') {
    FUN_004672f0(0x40b);
    local_6c = (int *)aws_logger_get();
    if ((local_6c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_6c + 4))(local_6c,0x404), 1 < uVar2)) {
      (**(code **)*local_6c)
                (local_6c,2,0x404,"static: TLS Cipher Preference is not supported: %d.",
                 *(undefined4 *)(param_2 + 8));
    }
    return (undefined4 *)0x0;
  }
  *local_1c = param_1;
  local_1c[1] = local_1c;
  aws_ref_count_init(local_1c + 2,local_1c,0x46a8d1);
  uVar3 = s2n_config_new();
  local_1c[5] = uVar3;
  if (local_1c[5] == 0) {
    FUN_0046a986("ctx: creation failed");
  }
  else {
    local_20 = s2n_config_set_wall_clock(local_1c[5],0x46a927,0);
    if (local_20 == 0) {
      local_20 = s2n_config_set_monotonic_clock(local_1c[5],0x46a957,0);
      if (local_20 == 0) {
        local_14 = (char *)0x0;
        if (*(int *)(param_2 + 0x50) == 0) {
          switch(*(undefined4 *)(param_2 + 4)) {
          case 0:
            local_14 = "AWS-CRT-SDK-SSLv3.0-2023";
            break;
          case 1:
            local_14 = "AWS-CRT-SDK-TLSv1.0-2023";
            break;
          case 2:
            local_14 = "AWS-CRT-SDK-TLSv1.1-2023";
            break;
          case 3:
            local_14 = "AWS-CRT-SDK-TLSv1.2-2023";
            break;
          case 4:
            local_14 = "AWS-CRT-SDK-TLSv1.3-2023";
            break;
          default:
            local_14 = "AWS-CRT-SDK-TLSv1.0-2023";
          }
        }
        else {
          switch(*(undefined4 *)(param_2 + 4)) {
          case 0:
            local_14 = "CloudFront-SSL-v-3";
            break;
          case 1:
            local_14 = "CloudFront-TLS-1-0-2014";
            break;
          case 2:
            local_14 = "ELBSecurityPolicy-TLS-1-1-2017-01";
            break;
          case 3:
            local_14 = "ELBSecurityPolicy-TLS-1-2-Ext-2018-06";
            break;
          case 4:
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x404), 1 < uVar2)) {
              (**(code **)*local_24)(local_24,2,0x404,"TLS 1.3 with PKCS#11 is not supported yet.");
            }
            FUN_004672f0(0x40a);
            goto LAB_0046b6e2;
          default:
            local_14 = "ELBSecurityPolicy-TLS-1-1-2017-01";
          }
        }
        if (*(int *)(param_2 + 8) != 0) {
          if (*(int *)(param_2 + 8) != 6) {
            local_68 = (int *)aws_logger_get();
            if ((local_68 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_68 + 4))(local_68,0x404), 1 < uVar2)) {
              (**(code **)*local_68)
                        (local_68,2,0x404,"Unrecognized TLS Cipher Preference: %d",
                         *(undefined4 *)(param_2 + 8));
            }
            FUN_004672f0(0x40b);
            goto LAB_0046b6e2;
          }
          local_14 = "PQ-TLS-1-0-2021-05-26";
        }
        if (local_14 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("security_policy != ((void *)0)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                           ,0x5ad);
        }
        iVar4 = s2n_config_set_cipher_preferences(local_1c[5],local_14);
        if (iVar4 == 0) {
          iVar4 = aws_tls_options_buf_is_set(param_2 + 0x24);
          if ((iVar4 == 0) || (iVar4 = aws_tls_options_buf_is_set(param_2 + 0x34), iVar4 == 0)) {
            if (*(int *)(param_2 + 0x50) != 0) {
              uVar3 = aws_custom_key_op_handler_acquire(*(undefined4 *)(param_2 + 0x50));
              local_1c[7] = uVar3;
              iVar4 = s2n_config_set_async_pkey_callback(local_1c[5],0x469d7b);
              if (iVar4 != 0) {
                FUN_0046a986("ctx: failed to set private key callback");
                goto LAB_0046b6e2;
              }
              uVar3 = s2n_cert_chain_and_key_new();
              local_1c[6] = uVar3;
              if (local_1c[6] == 0) {
                FUN_0046a986("ctx: creation failed");
                goto LAB_0046b6e2;
              }
              iVar4 = s2n_cert_chain_and_key_load_public_pem_bytes
                                (local_1c[6],*(undefined4 *)(param_2 + 0x28),
                                 *(undefined4 *)(param_2 + 0x24));
              if (iVar4 != 0) {
                FUN_0046a986("ctx: failed to load certificate");
                goto LAB_0046b6e2;
              }
              iVar4 = s2n_config_add_cert_chain_and_key_to_store(local_1c[5],local_1c[6]);
              if (iVar4 != 0) {
                FUN_0046a986("ctx: failed to add certificate to store");
                goto LAB_0046b6e2;
              }
              if (param_3 == 1) {
                s2n_config_set_client_auth_type(local_1c[5],1);
              }
            }
          }
          else {
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x404), 4 < uVar2)) {
              (**(code **)*local_28)
                        (local_28,5,0x404,
                         "ctx: Certificate and key have been set, setting them up now.");
            }
            cVar1 = FUN_004684dc(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x24));
            if (cVar1 != '\x01') {
              local_3c = (int *)aws_logger_get();
              if ((local_3c != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x404), 1 < uVar2)) {
                (**(code **)*local_3c)
                          (local_3c,2,0x404,
                           "static: failed to import certificate, must be ASCII/UTF-8 encoded");
              }
              FUN_004672f0(0x40e);
              goto LAB_0046b6e2;
            }
            cVar1 = FUN_004684dc(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x34));
            if (cVar1 != '\x01') {
              local_38 = (int *)aws_logger_get();
              if ((local_38 != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x404), 1 < uVar2)) {
                (**(code **)*local_38)
                          (local_38,2,0x404,
                           "static: failed to import private key, must be ASCII/UTF-8 encoded");
              }
              FUN_004672f0(0x40e);
              goto LAB_0046b6e2;
            }
            local_2c = aws_string_new_from_buf(param_1,param_2 + 0x24);
            local_30 = aws_string_new_from_buf(param_1,param_2 + 0x34);
            local_34 = s2n_config_add_cert_chain_and_key(local_1c[5],local_2c + 8,local_30 + 8);
            aws_string_destroy(local_2c);
            aws_string_destroy_secure(local_30);
            if (param_3 == 1) {
              s2n_config_set_client_auth_type(local_1c[5],1);
            }
            if (local_34 != 0) {
              FUN_0046a986("ctx: Failed to add certificate and private key");
              goto LAB_0046b6e2;
            }
          }
          if (*(char *)(param_2 + 0x48) == '\0') {
            if (param_3 != 0) {
              local_40 = (int *)aws_logger_get();
              if ((local_40 != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x404), 2 < uVar2)) {
                (**(code **)*local_40)
                          (local_40,3,0x404,
                           "ctx: X.509 validation has been disabled. If this is not running in a test environment, this is likely a security vulnerability."
                          );
              }
              iVar4 = s2n_config_disable_x509_verification(local_1c[5]);
              if (iVar4 != 0) {
                FUN_0046a986("ctx: failed to disable x509 verification");
                goto LAB_0046b6e2;
              }
            }
          }
          else {
            iVar4 = s2n_config_set_check_stapled_ocsp_response(local_1c[5],1);
            if (iVar4 == 0) {
              iVar4 = s2n_config_set_status_request_type(local_1c[5],1);
              if (iVar4 != 0) {
                FUN_0046a986("ctx: ocsp status request cannot be set");
                goto LAB_0046b6e2;
              }
            }
            else {
              puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              iVar4 = s2n_error_get_type(*puVar5);
              if (iVar4 != 7) {
                FUN_0046a986("ctx: cannot enable ocsp stapling");
                goto LAB_0046b6e2;
              }
              local_44 = (int *)aws_logger_get();
              if ((local_44 != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_44 + 4))(local_44,0x404), 3 < uVar2)) {
                pcVar7 = *(code **)*local_44;
                puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                uVar3 = s2n_strerror(*puVar5,&DAT_005c2990);
                (*pcVar7)(local_44,4,0x404,"ctx: cannot enable ocsp stapling: %s",uVar3);
              }
            }
            if ((*(int *)(param_2 + 0x1c) == 0) &&
               (iVar4 = aws_tls_options_buf_is_set(param_2 + 0xc), iVar4 == 0)) {
              if ((DAT_00689720 == 0) && (DAT_0068971c == 0)) {
                FUN_004672f0(0x495);
                local_48 = (int *)aws_logger_get();
                if ((local_48 != (int *)0x0) &&
                   (uVar2 = (**(code **)(*local_48 + 4))(local_48,0x404), 1 < uVar2)) {
                  (**(code **)*local_48)
                            (local_48,2,0x404,
                             "Default TLS trust store not found on this system. Install CA certificates, or \"override default trust store\"."
                            );
                }
                goto LAB_0046b6e2;
              }
              iVar4 = s2n_config_set_verification_ca_location(local_1c[5],DAT_00689720,DAT_0068971c)
              ;
              if (iVar4 != 0) {
                FUN_0046a986("ctx: configuration error");
                local_4c = (int *)aws_logger_get();
                if ((local_4c != (int *)0x0) &&
                   (uVar2 = (**(code **)(*local_4c + 4))(local_4c,0x404), 1 < uVar2)) {
                  (**(code **)*local_4c)
                            (local_4c,2,0x404,"Failed to set ca_path: %s and ca_file %s\n",
                             DAT_0068971c,DAT_00689720);
                }
                goto LAB_0046b6e2;
              }
            }
            else {
              iVar4 = s2n_config_wipe_trust_store(local_1c[5]);
              if (iVar4 != 0) {
                FUN_0046a986("ctx: failed to wipe default trust store");
                goto LAB_0046b6e2;
              }
              if (*(int *)(param_2 + 0x1c) != 0) {
                uVar6 = local_1c[5];
                uVar3 = FUN_00468374(*(undefined4 *)(param_2 + 0x1c));
                iVar4 = s2n_config_set_verification_ca_location(uVar6,0,uVar3);
                if (iVar4 != 0) {
                  FUN_0046a986("ctx: configuration error");
                  local_50 = (int *)aws_logger_get();
                  if ((local_50 != (int *)0x0) &&
                     (uVar2 = (**(code **)(*local_50 + 4))(local_50,0x404), 1 < uVar2)) {
                    pcVar7 = *(code **)*local_50;
                    uVar3 = FUN_00468374(*(undefined4 *)(param_2 + 0x1c));
                    (*pcVar7)(local_50,2,0x404,"Failed to set ca_path %s\n",uVar3);
                  }
                  goto LAB_0046b6e2;
                }
              }
              iVar4 = aws_tls_options_buf_is_set(param_2 + 0xc);
              if (iVar4 != 0) {
                local_54 = aws_string_new_from_buf(param_1,param_2 + 0xc);
                local_58 = s2n_config_add_pem_to_trust_store(local_1c[5],local_54 + 8);
                aws_string_destroy(local_54);
                if (local_58 != 0) {
                  FUN_0046a986("ctx: configuration error");
                  local_5c = (int *)aws_logger_get();
                  if ((local_5c != (int *)0x0) &&
                     (uVar2 = (**(code **)(*local_5c + 4))(local_5c,0x404), 1 < uVar2)) {
                    (**(code **)*local_5c)
                              (local_5c,2,0x404,"Failed to set ca_file %s\n",
                               *(undefined4 *)(param_2 + 0x10));
                  }
                  goto LAB_0046b6e2;
                }
              }
            }
            if ((param_3 == 0) &&
               (iVar4 = s2n_config_set_client_auth_type(local_1c[5],1), iVar4 != 0)) {
              FUN_0046a986("ctx: failed to set client auth type");
              goto LAB_0046b6e2;
            }
          }
          if (*(int *)(param_2 + 0x20) == 0) {
LAB_0046b658:
            if (*(int *)(param_2 + 0x44) == 0x200) {
              s2n_config_send_max_fragment_length(local_1c[5],1);
            }
            else if (*(int *)(param_2 + 0x44) == 0x400) {
              s2n_config_send_max_fragment_length(local_1c[5],2);
            }
            else if (*(int *)(param_2 + 0x44) == 0x800) {
              s2n_config_send_max_fragment_length(local_1c[5],3);
            }
            else if (*(int *)(param_2 + 0x44) == 0x1000) {
              s2n_config_send_max_fragment_length(local_1c[5],4);
            }
            return local_1c;
          }
          local_60 = (int *)aws_logger_get();
          if ((local_60 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_60 + 4))(local_60,0x404), 4 < uVar2)) {
            pcVar7 = *(code **)*local_60;
            uVar3 = FUN_00468374(*(undefined4 *)(param_2 + 0x20));
            (*pcVar7)(local_60,5,0x404,"ctx: Setting ALPN list %s",uVar3);
          }
          memset(auStack_280,0,0x200);
          local_70 = 4;
          iVar4 = FUN_0046a298(*(undefined4 *)(param_2 + 0x20),auStack_280,&local_70);
          if (iVar4 == 0) {
            memset(aiStack_80,0,0x10);
            for (local_18 = 0; local_18 < local_70; local_18 = local_18 + 1) {
              aiStack_80[local_18] = (int)(auStack_280 + local_18 * 0x80);
            }
            iVar4 = s2n_config_set_protocol_preferences(local_1c[5],aiStack_80,local_70);
            if (iVar4 == 0) goto LAB_0046b658;
            FUN_0046a986("ctx: Failed to set protocol preferences");
          }
          else {
            FUN_0046a986("ctx: Failed to parse ALPN list");
          }
        }
        else {
          local_64 = (int *)aws_logger_get();
          if ((local_64 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_64 + 4))(local_64,0x404), 1 < uVar2)) {
            pcVar7 = *(code **)*local_64;
            puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            uVar3 = s2n_strerror(*puVar5,&DAT_005c2990);
            puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            uVar6 = s2n_strerror_debug(*puVar5,&DAT_005c2990);
            (*pcVar7)(local_64,2,0x404,
                      "ctx: Failed setting security policy \'%s\' (newer S2N required?): %s (%s)",
                      local_14,uVar3,uVar6);
          }
          FUN_004672f0(0x409);
        }
      }
      else {
        FUN_0046a986("ctx: failed to set monotonic clock");
      }
    }
    else {
      FUN_0046a986("ctx: failed to set wall clock");
    }
  }
LAB_0046b6e2:
  FUN_0046a8d0(local_1c);
  return (undefined4 *)0x0;
}
