// 功能：启动 auth_from_server_supper。
// 名称：start_auth_from_server_supper
// 地址：0x1f4c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 start_auth_from_server_supper(void)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  uint param2;
  int iVar4;
  undefined4 uVar5;
  char local_74 [40];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;

  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] supper start i 191204....%s","\n");
  }
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  if (g_custom_code[0] == '\0') {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] please input customer id%s","\n");
    }
    DAT_001316b0 = 0;
  }
  else {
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
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] default dir:%s%s",(char *)&DAT_00132a3c,"\n");
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] path:%s%s",(char *)&DAT_00132a3c,"\n");
      }
    }
    iVar2 = getSuperMode();
    if (iVar2 == 0xfcde) {
      DAT_001316b0 = 1;
    }
    FUN_0001e6ac(0);
    iVar2 = find_auth_database_local();
    if (iVar2 == 1) {
      DAT_001316b0 = 1;
      driver_send_register(0);
      file_access_check();
    }
    else {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_74[0] = '\0';
      local_74[1] = '\0';
      local_74[2] = '\0';
      local_74[3] = '\0';
      local_74[4] = '\0';
      local_74[5] = '\0';
      local_74[6] = '\0';
      local_74[7] = '\0';
      local_74[8] = '\0';
      local_74[9] = '\0';
      local_74[10] = '\0';
      local_74[0xb] = '\0';
      local_74[0xc] = '\0';
      local_74[0xd] = '\0';
      local_74[0xe] = '\0';
      local_74[0xf] = '\0';
      local_74[0x10] = '\0';
      local_74[0x11] = '\0';
      local_74[0x12] = '\0';
      local_74[0x13] = '\0';
      local_74[0x14] = '\0';
      local_74[0x15] = '\0';
      local_74[0x16] = '\0';
      local_74[0x17] = '\0';
      local_74[0x18] = '\0';
      local_74[0x19] = '\0';
      local_74[0x1a] = '\0';
      local_74[0x1b] = '\0';
      local_74[0x1c] = '\0';
      local_74[0x1d] = '\0';
      local_74[0x1e] = '\0';
      local_74[0x1f] = '\0';
      local_74[0x20] = '\0';
      local_74[0x21] = '\0';
      local_74[0x22] = '\0';
      local_74[0x23] = '\0';
      local_74[0x24] = '\0';
      local_74[0x25] = '\0';
      local_74[0x26] = '\0';
      local_74[0x27] = '\0';
      file_access_check();
      generate_MD5_license(&DAT_00131548,&DAT_00132b38,g_custom_code,&local_4c);
      for (iVar2 = 0; iVar2 < 0x10; iVar2 = iVar2 + 1) {
        sprintf(local_74 + iVar2 * 2,"%02x",(uint)(byte)local_74[iVar2 + 0x28]);
      }
      sVar3 = strlen(local_74);
      save_server_database(local_74,sVar3);
      driver_send_register(0);
    }
    param2 = check_supper_database(g_custom_code,&DAT_00131548);
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] check_supper ret:%x%s",param2,"\n");
    }
    if (param2 == 0xfacb) {
      DAT_001316b0 = 1;
      uVar5 = 3;
    }
    else if (param2 == 0xfacc) {
      DAT_001316b0 = 1;
      set_check_supper_database(g_custom_code,&DAT_00131548,0);
      uVar5 = 4;
    }
    else if (param2 == 0xfacd) {
      DAT_001316b0 = 0;
      set_check_supper_database(g_custom_code,&DAT_00131548,1);
      driver_send_register(4);
      uVar5 = 4;
    }
    else {
      uVar5 = 4;
    }
    if (DAT_001316b0 == 1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] ---->check delay%s","\n");
      }
      sleep(0x1e);
    }
    while (iVar2 = FUN_000195fc(), iVar2 == 0) {
      if ((DAT_00132bac == 0) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
        fprintf(stderr,"[GOC-E] ---->wait for intel connected%s","\n");
      }
      DAT_00132bac = DAT_00132bac + 2;
      if (0x1e < DAT_00132bac) {
        DAT_00132bac = 0;
      }
      sleep(2);
    }
    bVar1 = true;
    while (bVar1) {
      iVar2 = FUN_0001c1b0(g_custom_code,&DAT_00131548,&DAT_00132b38,uVar5);
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] supper resault:%d%s",iVar2,"\n");
      }
      FUN_0001998c(iVar2);
      if (iVar2 < 1) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] supper connect server err4%s","\n");
        }
        driver_send_register(3);
        sleep(10);
      }
      else {
        if (iVar2 == 1) {
          DAT_001316b0 = 1;
          set_check_supper_database(g_custom_code,&DAT_00131548,0);
          driver_send_register(0);
          return 0;
        }
        if (iVar2 == 4) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] supper not at total list%s","\n");
          }
          DAT_001316b0 = 0;
          set_check_supper_database(g_custom_code,&DAT_00131548,1);
          driver_send_register(4);
          return 0;
        }
        if (iVar2 == 6) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] supper list use over%s","\n");
          }
          DAT_001316b0 = 0;
          set_check_supper_database(g_custom_code,&DAT_00131548,1);
          driver_send_register(5);
          return 0;
        }
        if (iVar2 - 7U < 2) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] supper check ok%s","\n");
          }
          DAT_001316b0 = 1;
          set_check_supper_database(g_custom_code,&DAT_00131548,0);
          driver_send_register(0);
          return 0;
        }
        if (iVar2 == 9) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E]  warning:sn repeat%s","\n");
          }
          DAT_001316b0 = 1;
          set_check_supper_database(g_custom_code,&DAT_00131548,0);
          driver_send_register(0);
          bVar1 = false;
        }
        else {
          if (iVar2 == 10) {
            DAT_001316b0 = 0;
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E]  forbidden:sn repeat%s","\n");
            }
            set_check_supper_database(g_custom_code,&DAT_00131548,1);
            driver_send_register(6);
            do {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] supper update license err for 0:%s%s",&DAT_00131548,"\n");
              }
              sleep(0x14);
            } while( true );
          }
          if (iVar2 == 3) {
            DAT_001316b0 = 0;
            set_check_supper_database(g_custom_code,&DAT_00131548,1);
            driver_send_register(4);
            do {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] supper update license err for 0:%s%s",&DAT_00131548,"\n");
              }
              sleep(0x14);
            } while( true );
          }
        }
      }
    }
  }
  return 0;
}
