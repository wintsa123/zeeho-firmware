// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN_0001923a、driver_get_module、driver_get_time_s、get_enc_pwdtype，使用字符串 "[GOC-E] goodcom check fail over.%s"，并访问全局量 DAT_0013145c，根据条件分支处理。
// 名称：FUN_000191da
// 地址：0x191da
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019244) */
/* WARNING: Removing unreachable block (ram,0x0001924c) */
/* WARNING: Removing unreachable block (ram,0x00019254) */

void FUN_000191da(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uStack00000004;

  if (2 < param_1 - 0x10U) {
    FUN_0001923a();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8501) {
    DAT_0013145c = 0x4b0;
  }
  iVar1 = driver_get_time_s();
  if (DAT_0013145c < iVar1 - DAT_00131460) {
    DAT_00131460 = driver_get_time_s();
    iVar1 = driver_get_module();
    if (iVar1 == 0x8206) {
      iVar1 = get_enc_pwdtype();
      if (((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
           (iVar1 = get_enc_pwdtype(), iVar1 == 0xb5)) ||
          ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)))
          ) || ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 ||
                ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 ||
                 (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9)))))) {
        iVar1 = Pwd_flag_inter(0xfd4f);
        if (iVar1 != 0xfd5f) {
          driver_send_register(4);
          do {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                      "[GOC-E] goodcom check fail over.%s","\n");
            }
            sleep(10);
          } while( true );
        }
      }
      else {
        iVar1 = pwd_flag_513b_pwd5(0xfabb);
        if (iVar1 != 0xdcde) {
          driver_send_register(4);
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                    "[GOC-E] 909 goodcom check ic fail....%s","\n");
          }
          CsrTransportBcspStop();
        }
      }
    }
    else {
      iVar1 = driver_get_module();
      if (iVar1 == 0x8007) {
        iVar1 = Pwd_flag_0304();
        if (iVar1 != 1) {
          driver_send_register(4);
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                    "[GOC-E] 806 goodcom check ic fail.%s","\n");
          }
          CsrTransportBcspStop();
        }
      }
      else {
        iVar1 = driver_get_module();
        if (iVar1 == 0x8207) {
          uStack00000004 = 0;
          iVar1 = get_check_suc();
          if (iVar1 != 0xdacc) {
            iVar1 = get_enc_pwdtype();
            if ((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
                ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb5 ||
                 ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 ||
                  (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)))))) ||
               ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 ||
                ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 ||
                 (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9)))))) {
              iVar1 = Pwd_flag_inter(0xfd4f);
              if (iVar1 != 0xfd5f) {
                driver_send_register(4);
                do {
                  iVar1 = driver_get_log_level();
                  if (0 < iVar1) {
                    fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                            "[GOC-E] goodcom check fail over.%s","\n");
                  }
                  sleep(10);
                } while( true );
              }
            }
            else {
              get_auth_wifi(0xea,&uStack00000004);
              if (uStack00000004 != 0xeb) {
                driver_send_register(4);
                iVar1 = driver_get_log_level();
                if (0 < iVar1) {
                  fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                          "[GOC-E] r18 goodcom check ic fail.%s","\n");
                }
                CsrTransportBcspStop();
              }
            }
          }
        }
        else {
          iVar1 = get_check_suc();
          if (((iVar1 != 0xdacc) && (iVar1 = driver_get_module(), iVar1 != 0x800f)) &&
             (iVar1 = Pwd_flag_inter(0xfd4f), iVar1 != 0xfd5f)) {
            driver_send_register(4);
            do {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] goodcom check fail.%s",
                        "\n");
              }
              sleep(10);
            } while( true );
          }
        }
      }
    }
  }
  return;
}
