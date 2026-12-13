// 功能：启动 auth_from_server。
// 名称：start_auth_from_server
// 地址：0x1fb30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 start_auth_from_server(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  byte local_210 [252];
  uint local_114 [64];

  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] start i 190918....%s","\n");
  }
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  prctl(0xf,"start_auth_from_server");
  if (g_custom_code[0] == '\0') {
    iVar2 = driver_get_log_level();
    if (iVar2 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] please input customer id%s","\n");
    return 0;
  }
  if ((DAT_001315b4 & 0xff) == 0) {
    memset(&DAT_001315b4,0,0xfa);
    DAT_001315b4._0_1_ = '/';
    DAT_001315b4._1_1_ = 's';
    DAT_001315b4._2_1_ = 't';
    DAT_001315b4._3_1_ = 'o';
    DAT_001315b8._0_1_ = 'r';
    DAT_001315b8._1_1_ = 'a';
    DAT_001315b8._2_1_ = 'g';
    DAT_001315b8._3_1_ = 'e';
    DAT_001315bc._0_1_ = '/';
    DAT_001315bc._1_1_ = 'e';
    DAT_001315bc._2_1_ = 'm';
    DAT_001315bc._3_1_ = 'u';
    DAT_001315c0._0_1_ = 'l';
    DAT_001315c0._1_1_ = 'a';
    DAT_001315c0._2_1_ = 't';
    DAT_001315c0._3_1_ = 'e';
    DAT_001315c4._0_1_ = 'd';
    DAT_001315c4._1_1_ = '/';
    DAT_001315c4._2_1_ = '0';
    DAT_001315c4._3_1_ = '/';
    DAT_001315c8._0_1_ = '.';
    DAT_001315c8._1_1_ = 'g';
    DAT_001315c8._2_1_ = 'o';
    DAT_001315c8._3_1_ = 'c';
    DAT_001315cc._0_1_ = '_';
    DAT_001315cc._1_1_ = 'd';
    DAT_001315cc._2_1_ = 'a';
    DAT_001315cc._3_1_ = 't';
    DAT_001315d0._0_1_ = 'a';
    DAT_001315d0._1_1_ = 'b';
    DAT_001315d0._2_1_ = 'a';
    DAT_001315d0._3_1_ = 's';
    DAT_001315d4 = 0x65;
    memset(&DAT_00132a3c,0,0xfa);
    DAT_00132a3c._0_1_ = '/';
    DAT_00132a3c._1_1_ = 's';
    DAT_00132a3c._2_1_ = 't';
    DAT_00132a3c._3_1_ = 'o';
    DAT_00132a40._0_1_ = 'r';
    DAT_00132a40._1_1_ = 'a';
    DAT_00132a40._2_1_ = 'g';
    DAT_00132a40._3_1_ = 'e';
    DAT_00132a44._0_1_ = '/';
    DAT_00132a44._1_1_ = 'e';
    DAT_00132a44._2_1_ = 'm';
    DAT_00132a44._3_1_ = 'u';
    DAT_00132a48._0_1_ = 'l';
    DAT_00132a48._1_1_ = 'a';
    DAT_00132a48._2_1_ = 't';
    DAT_00132a48._3_1_ = 'e';
    DAT_00132a4c = 100;
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] path:%s%s",(char *)&DAT_00132a3c,"\n");
    }
  }
  FUN_0001e6ac(0);
  iVar2 = find_auth_database_local();
  if (iVar2 == 1) {
    DAT_001316b0 = 1;
  }
  file_access_check();
  while( true ) {
    iVar2 = find_auth_database();
    if (iVar2 == 1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] exit read%s","\n");
      }
      DAT_001316b0 = 1;
      iVar2 = get_enc_pwdtype();
      if (iVar2 != 0xb6) {
        FUN_00019628();
      }
      driver_send_register(0);
      if (DAT_00131478 == '\0') {
        return 0;
      }
      unlink(&DAT_00131478);
      return 0;
    }
    if (iVar2 < 1) {
      iVar3 = driver_get_log_level();
      if (0 < iVar3) {
        fprintf(stderr,"[GOC-E] not goodocom devices or not access,will register ret:%d%s",iVar2,
                "\n");
      }
      DAT_001316b0 = 0;
      iVar2 = get_enc_pwdtype();
      if (iVar2 != 0xb6) {
        memset(local_210,0,0xfa);
        pcVar4 = (char *)driver_get_goc_dir();
        sprintf((char *)local_210,"%s/.goc_database",pcVar4);
        memset(local_114,0,0xfa);
        pcVar4 = (char *)driver_get_goc_dir();
        sprintf((char *)local_114,"%s/imei",pcVar4);
        if ((char)DAT_001315b4 != '\0') {
          unlink((char *)&DAT_001315b4);
        }
        if (local_210[0] != 0) {
          unlink((char *)local_210);
        }
        if ((local_114[0] & 0xff) != 0) {
          unlink((char *)local_114);
        }
        FUN_0001e6ac(0);
      }
    }
    iVar2 = start_usb_check(g_custom_code,&DAT_00131548,&DAT_00132b38);
    if (iVar2 == 1) break;
    iVar2 = get_enc_pwdtype();
    if (iVar2 != 0xb6) {
      FUN_00019628();
      while (iVar2 = FUN_000195fc(), iVar2 == 0) {
        iVar2 = start_usb_check(g_custom_code,&DAT_00131548,&DAT_00132b38);
        if (iVar2 == 1) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] exit usb read%s","\n");
          }
          DAT_001316b0 = 1;
          FUN_00019628();
          driver_send_register(0);
          if (DAT_00131478 == '\0') {
            return 0;
          }
          unlink(&DAT_00131478);
          return 0;
        }
        if ((DAT_00132bb0 == 0) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
          fprintf(stderr,"[GOC-E] ---->wait for intel connected%s","\n");
        }
        DAT_00132bb0 = DAT_00132bb0 + 2;
        if (0x1e < DAT_00132bb0) {
          DAT_00132bb0 = 0;
        }
        sleep(3);
      }
      iVar2 = start_usb_check(g_custom_code,&DAT_00131548,&DAT_00132b38);
      if (iVar2 == 1) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] exit usb read%s","\n");
        }
        DAT_001316b0 = 1;
        FUN_00019628();
        driver_send_register(0);
        if (DAT_00131478 != '\0') {
          unlink(&DAT_00131478);
        }
      }
      else {
        if (DAT_00131478 != '\0') {
          unlink(&DAT_00131478);
        }
        while( true ) {
          iVar2 = FUN_0001b4b0(g_custom_code,&DAT_00131548,1);
          iVar3 = driver_get_log_level();
          if (0 < iVar3) {
            fprintf(stderr,"[GOC-E] u resault:%d%s",iVar2,"\n");
          }
          FUN_0001998c(iVar2);
          if (0 < iVar2) break;
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] connect server err4%s","\n");
          }
          sleep(10);
        }
        if (iVar2 != 1) {
          if (iVar2 == 4) {
            memset(local_114,0,0xfa);
            pcVar4 = (char *)driver_get_goc_dir();
            sprintf((char *)local_114,"%s/.goc_database",pcVar4);
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] not at total list%s","\n");
            }
            DAT_001316b0 = 0;
            if ((char)local_114[0] != '\0') {
              unlink((char *)local_114);
            }
          }
          else {
            if (iVar2 != 6) {
              DAT_001316b0 = 0;
              FUN_0001b394();
              if (DAT_00131478 != '\0') {
                unlink(&DAT_00131478);
              }
              do {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] update license err for 0:%s%s",&DAT_00131548,"\n");
                }
                sleep(0x14);
              } while( true );
            }
            memset(local_114,0,0xfa);
            pcVar4 = (char *)driver_get_goc_dir();
            sprintf((char *)local_114,"%s/.goc_database",pcVar4);
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] list use over%s","\n");
            }
            DAT_001316b0 = 0;
            if ((char)local_114[0] != '\0') {
              unlink((char *)local_114);
            }
          }
        }
        if (DAT_00131478 != '\0') {
          unlink(&DAT_00131478);
        }
        bVar1 = true;
        while (bVar1) {
          iVar2 = FUN_0001b814(g_custom_code,&DAT_00131548,&DAT_00132b38);
          iVar3 = driver_get_log_level();
          if (0 < iVar3) {
            fprintf(stderr,"[GOC-E] l resault:%d%s",iVar2,"\n");
          }
          FUN_0001998c(iVar2);
          if (iVar2 < 1) {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] get license err%s","\n");
            }
            sleep(10);
          }
          else {
            if (((g_status_resault[0] == '\0') || (g_license_sever[0] == '\0')) ||
               (g_databse_id_sever[0] == '\0')) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] current devices err1:%s,%s,%s%s",g_status_resault,
                        g_license_sever,g_databse_id_sever,"\n");
              }
              if (DAT_00131478 != '\0') {
                unlink(&DAT_00131478);
              }
              do {
                driver_send_register(4);
                sleep(10);
              } while( true );
            }
            if (g_status_resault[0] == '2') {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] current devices server err%s","\n");
              }
              if (DAT_00131478 != '\0') {
                unlink(&DAT_00131478);
              }
              do {
                driver_send_register(2);
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] bt auth err%s","\n");
                }
                sleep(10);
              } while( true );
            }
            local_210[0] = 0;
            local_210[1] = 0;
            local_210[2] = 0;
            local_210[3] = 0;
            local_210[4] = 0;
            local_210[5] = 0;
            local_210[6] = 0;
            local_210[7] = 0;
            local_210[8] = 0;
            local_210[9] = 0;
            local_210[10] = 0;
            local_210[0xb] = 0;
            local_210[0xc] = 0;
            local_210[0xd] = 0;
            local_210[0xe] = 0;
            local_210[0xf] = 0;
            local_210[0x10] = 0;
            local_210[0x11] = 0;
            local_210[0x12] = 0;
            local_210[0x13] = 0;
            local_210[0x14] = 0;
            local_210[0x15] = 0;
            local_210[0x16] = 0;
            local_210[0x17] = 0;
            local_210[0x18] = 0;
            local_210[0x19] = 0;
            local_210[0x1a] = 0;
            local_210[0x1b] = 0;
            local_210[0x1c] = 0;
            local_210[0x1d] = 0;
            local_210[0x1e] = 0;
            local_210[0x1f] = 0;
            local_114[0] = 0;
            local_114[1] = 0;
            local_114[2] = 0;
            local_114[3] = 0;
            local_114[4] = 0;
            local_114[5] = 0;
            local_114[6] = 0;
            local_114[7] = 0;
            local_114[8] = 0;
            local_114[9] = 0;
            generate_MD5_license(&DAT_00131548,&DAT_00132b38);
            for (iVar2 = 0; iVar2 < 0x10; iVar2 = iVar2 + 1) {
              sprintf((char *)((int)local_114 + iVar2 * 2),"%02x",(uint)local_210[iVar2]);
            }
            sVar5 = strlen(g_license_sever);
            iVar2 = memcmp(local_114,g_license_sever,sVar5);
            if (iVar2 != 0) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] license err1 .%s","\n");
              }
              driver_send_register(2);
              return 0;
            }
            iVar2 = FUN_0001bb74(g_databse_id_sever,g_custom_code,g_machine_id,&DAT_00132b38);
            FUN_0001998c();
            if (iVar2 < 0) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] goc connect err%s","\n");
              }
              sleep(5);
            }
            else {
              if (iVar2 == 0 || 1 < iVar2) {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] goc auth err%s","\n");
                }
                driver_send_register(4);
                return 0;
              }
              sVar5 = strlen(g_license_sever);
              save_server_database(g_license_sever,sVar5);
              bVar1 = false;
            }
          }
        }
        DAT_001316b0 = 1;
        FUN_00019628();
        if (DAT_00131478 != '\0') {
          unlink(&DAT_00131478);
        }
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] over....%s","\n");
        }
        driver_send_register(0);
      }
      return 0;
    }
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] not found licese ,re start after 1s%s","\n");
    }
    usleep(1000000);
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] exit usb read%s","\n");
  }
  DAT_001316b0 = 1;
  iVar2 = get_enc_pwdtype();
  if (iVar2 != 0xb6) {
    FUN_00019628();
  }
  driver_send_register(0);
  if (DAT_00131478 == '\0') {
    return 0;
  }
  unlink(&DAT_00131478);
  return 0;
}
