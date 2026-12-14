// 功能：实现 rechange_firmware：处理相关业务逻辑；调用 strstr、driver_get_log_level、fprintf、driver_CsrPmemFree、FUN_0002ba6c，使用字符串 "BCM4373A0"，并访问全局量 DAT_00143b9c，根据条件分支处理。
// 名称：rechange_firmware
// 地址：0x2bf48
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void rechange_firmware(char *param_1)

{
  char *pcVar1;
  int iVar2;

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    pcVar1 = strstr(param_1,"BCM4373A0");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(param_1,"BCM4335C0");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(param_1,"BCM20702A");
        if (pcVar1 == (char *)0x0) {
          pcVar1 = strstr(param_1,"BCM4345C0");
          if (pcVar1 == (char *)0x0) {
            pcVar1 = strstr(param_1,"BCM43430A1");
            if (pcVar1 != (char *)0x0) {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] download for goc bh p1%s","\n");
              }
              if (DAT_00143b9c != (void *)0x0) {
                driver_CsrPmemFree();
                DAT_00143b9c = (void *)0x0;
              }
              iVar2 = FUN_0002ba6c(param_1);
              if (iVar2 == 0) {
                iVar2 = driver_get_log_level();
                if (1 < iVar2) {
                  fprintf(stdout,"[GOC-D] use file hcd%s","\n");
                }
              }
              else {
                DAT_00143ba0 = 0x833c;
                DAT_00143b9c = (void *)driver_CsrPmemAlloc();
                memcpy(DAT_00143b9c,&bcm43438_start,DAT_00143ba0);
              }
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
              }
              check_type = 1;
              driver_set_module(0x8412);
            }
          }
          else {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] download for goc ba%s","\n");
            }
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
            }
            if (DAT_00143b9c != (void *)0x0) {
              driver_CsrPmemFree();
              DAT_00143b9c = (void *)0x0;
            }
            iVar2 = FUN_0002ba6c(param_1);
            if (iVar2 == 0) {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] use file hcd%s","\n");
              }
            }
            else {
              DAT_00143ba0 = 0xb7e8;
              DAT_00143b9c = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_00143b9c,&DAT_00081e75,DAT_00143ba0);
            }
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
            }
            check_type = 1;
            driver_set_module(0x8416);
          }
        }
        else {
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] download for goc be%s","\n");
          }
          if (DAT_00143b9c != (void *)0x0) {
            driver_CsrPmemFree();
            DAT_00143b9c = (void *)0x0;
          }
          iVar2 = FUN_0002ba6c(param_1);
          if (iVar2 == 0) {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] use file hcd%s","\n");
            }
          }
          else {
            DAT_00143ba0 = 0x7472;
            DAT_00143b9c = (void *)driver_CsrPmemAlloc();
            memcpy(DAT_00143b9c,&DAT_0007aa03,DAT_00143ba0);
          }
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
          }
          check_type = 0xfe;
          driver_set_module(0x8411);
        }
      }
      else {
        iVar2 = driver_get_module();
        if (iVar2 == 0x8417) {
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] download for goc bg%s","\n");
          }
          check_type = 2;
          driver_set_module(0x8417);
        }
        else {
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] download for goc bd%s","\n");
          }
          if (DAT_00143b9c != (void *)0x0) {
            driver_CsrPmemFree();
            DAT_00143b9c = (void *)0x0;
          }
          iVar2 = FUN_0002ba6c(param_1);
          if (iVar2 == 0) {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] use file hcd%s","\n");
            }
          }
          else {
            DAT_00143ba0 = 0x10569;
            DAT_00143b9c = (void *)driver_CsrPmemAlloc();
            memcpy(DAT_00143b9c,&DAT_0009db71,DAT_00143ba0);
          }
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
          }
          check_type = 1;
          driver_set_module(0x8414);
        }
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] rechange for goc bf%s","\n");
      }
      if (DAT_00143b9c != (void *)0x0) {
        driver_CsrPmemFree();
        DAT_00143b9c = (void *)0x0;
      }
      iVar2 = FUN_0002ba6c(param_1);
      if (iVar2 == 0) {
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf(stdout,"[GOC-D] use file hcd%s","\n");
        }
      }
      else {
        DAT_00143ba0 = 0x5d17;
        DAT_00143b9c = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_00143b9c,&DAT_000c697f,DAT_00143ba0);
      }
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
      }
      check_type = 3;
      driver_set_module(0x8415);
    }
  }
  return;
}
