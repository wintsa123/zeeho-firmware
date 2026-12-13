// 功能：启动 usb_check。
// 名称：start_usb_check
// 地址：0x21f24
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 start_usb_check(char *param_1,char *param_2,undefined4 param_3)

{
  byte *param0;
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  byte local_124 [172];
  byte local_78 [56];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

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
  local_78[0x10] = 0;
  local_78[0x11] = 0;
  local_78[0x12] = 0;
  local_78[0x13] = 0;
  local_78[0x14] = 0;
  local_78[0x15] = 0;
  local_78[0x16] = 0;
  local_78[0x17] = 0;
  local_78[0x18] = 0;
  local_78[0x19] = 0;
  local_78[0x1a] = 0;
  local_78[0x1b] = 0;
  local_78[0x1c] = 0;
  local_78[0x1d] = 0;
  local_78[0x1e] = 0;
  local_78[0x1f] = 0;
  local_78[0x20] = 0;
  local_78[0x21] = 0;
  local_78[0x22] = 0;
  local_78[0x23] = 0;
  local_78[0x24] = 0;
  local_78[0x25] = 0;
  local_78[0x26] = 0;
  local_78[0x27] = 0;
  local_78[0x28] = 0;
  local_78[0x29] = 0;
  local_78[0x2a] = 0;
  local_78[0x2b] = 0;
  local_78[0x2c] = 0;
  local_78[0x2d] = 0;
  local_78[0x2e] = 0;
  local_78[0x2f] = 0;
  local_78[0x30] = 0;
  local_78[0x31] = 0;
  local_78[0x32] = 0;
  local_78[0x33] = 0;
  local_78[0x34] = 0;
  local_78[0x35] = 0;
  local_78[0x36] = 0;
  local_78[0x37] = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  local_78[7] = 0;
  local_78[8] = 0;
  local_78[9] = 0;
  local_78[10] = 0;
  local_78[0xb] = 0;
  local_78[0xc] = 0;
  local_78[0xd] = 0;
  local_78[0xe] = 0;
  local_78[0xf] = 0;
  memset(local_124 + 0x48,0,100);
  if (g_check_file_name[0] != '\0') {
    iVar1 = access(g_check_file_name,0);
    if (iVar1 != 0) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] not find check file 1%s","\n");
      }
      sVar2 = strlen(g_check_file_name);
      memset(g_check_file_name,0,sVar2);
    }
  }
  if (g_check_file_name[0] == '\0') {
    iVar1 = access("/storage/usbotg/usbotg-otg1/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
    if (iVar1 == 0) {
      memcpy(g_check_file_name,
             "/storage/usbotg/usbotg-otg1/goodocom_tttttgocttttcheckfile_goodocom.ini",0x48);
    }
    iVar1 = access("/storage/usbotg/usbotg-otg2/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
    if (iVar1 == 0) {
      memcpy(g_check_file_name,
             "/storage/usbotg/usbotg-otg2/goodocom_tttttgocttttcheckfile_goodocom.ini",0x48);
    }
    iVar1 = access("/storage/usbotg/usbotg-sda1/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
    if (iVar1 == 0) {
      memcpy(g_check_file_name,
             "/storage/usbotg/usbotg-sda1/goodocom_tttttgocttttcheckfile_goodocom.ini",0x48);
    }
    iVar1 = access("/storage/usbotg/usbotg-sda2/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
    if (iVar1 == 0) {
      memcpy(g_check_file_name,
             "/storage/usbotg/usbotg-sda2/goodocom_tttttgocttttcheckfile_goodocom.ini",0x48);
    }
    iVar1 = access("/storage/usbotg/usbotg-udisk1/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
    if (iVar1 == 0) {
      memcpy(g_check_file_name,
             "/storage/usbotg/usbotg-udisk1/goodocom_tttttgocttttcheckfile_goodocom.ini",0x4a);
    }
    iVar1 = access("/storage/usbotg/usbotg-udisk2/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
    if (iVar1 == 0) {
      memcpy(g_check_file_name,
             "/storage/usbotg/usbotg-udisk2/goodocom_tttttgocttttcheckfile_goodocom.ini",0x4a);
    }
  }
  if (g_check_file_name[0] == '\0') {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar3 = 0xfffffffd;
    }
    else {
      fprintf(stderr,"[GOC-E] not find all check file%s","\n");
      uVar3 = 0xfffffffd;
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] find check usb file%s","\n");
    }
    config_init_key(g_check_file_name);
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] update check usb file%s","\n");
    }
    iVar1 = config_key_read(param_2,&local_40,0x28);
    if (iVar1 == 0) {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] not have this sn%s","\n");
      }
      config_destroy();
      uVar3 = 0xffffffff;
    }
    else {
      param0 = local_124 + 0x48;
      sprintf((char *)param0,"%s%s",param_1,param_2);
      sVar2 = strlen((char *)param0);
      GOC_MD5_USBcheck(local_78,param0,sVar2);
      for (iVar1 = 0; iVar1 < 0x10; iVar1 = iVar1 + 1) {
        sprintf((char *)(local_78 + iVar1 * 2 + 0x10),"%02x",(uint)local_78[iVar1]);
      }
      iVar1 = strcmp((char *)(local_78 + 0x10),(char *)&local_40);
      if (iVar1 == 0) {
        local_124[0] = 0;
        local_124[1] = 0;
        local_124[2] = 0;
        local_124[3] = 0;
        local_124[4] = 0;
        local_124[5] = 0;
        local_124[6] = 0;
        local_124[7] = 0;
        local_124[8] = 0;
        local_124[9] = 0;
        local_124[10] = 0;
        local_124[0xb] = 0;
        local_124[0xc] = 0;
        local_124[0xd] = 0;
        local_124[0xe] = 0;
        local_124[0xf] = 0;
        local_124[0x10] = 0;
        local_124[0x11] = 0;
        local_124[0x12] = 0;
        local_124[0x13] = 0;
        local_124[0x14] = 0;
        local_124[0x15] = 0;
        local_124[0x16] = 0;
        local_124[0x17] = 0;
        local_124[0x18] = 0;
        local_124[0x19] = 0;
        local_124[0x1a] = 0;
        local_124[0x1b] = 0;
        local_124[0x1c] = 0;
        local_124[0x1d] = 0;
        local_124[0x1e] = 0;
        local_124[0x1f] = 0;
        local_124[0x20] = 0;
        local_124[0x21] = 0;
        local_124[0x22] = 0;
        local_124[0x23] = 0;
        local_124[0x24] = 0;
        local_124[0x25] = 0;
        local_124[0x26] = 0;
        local_124[0x27] = 0;
        local_124[0x28] = 0;
        local_124[0x29] = 0;
        local_124[0x2a] = 0;
        local_124[0x2b] = 0;
        local_124[0x2c] = 0;
        local_124[0x2d] = 0;
        local_124[0x2e] = 0;
        local_124[0x2f] = 0;
        local_124[0x30] = 0;
        local_124[0x31] = 0;
        local_124[0x32] = 0;
        local_124[0x33] = 0;
        local_124[0x34] = 0;
        local_124[0x35] = 0;
        local_124[0x36] = 0;
        local_124[0x37] = 0;
        local_124[0x38] = 0;
        local_124[0x39] = 0;
        local_124[0x3a] = 0;
        local_124[0x3b] = 0;
        local_124[0x3c] = 0;
        local_124[0x3d] = 0;
        local_124[0x3e] = 0;
        local_124[0x3f] = 0;
        local_124[0x40] = 0;
        local_124[0x41] = 0;
        local_124[0x42] = 0;
        local_124[0x43] = 0;
        local_124[0x44] = 0;
        local_124[0x45] = 0;
        local_124[0x46] = 0;
        local_124[0x47] = 0;
        generate_MD5_license(param_2,param_3,param_1);
        for (iVar1 = 0; iVar1 < 0x10; iVar1 = iVar1 + 1) {
          sprintf((char *)(local_124 + iVar1 * 2 + 0x20),"%02x",(uint)local_124[iVar1]);
        }
        sVar2 = strlen((char *)(local_124 + 0x20));
        save_server_database(local_124 + 0x20,sVar2);
        config_destroy();
        iVar1 = driver_get_log_level();
        if (iVar1 < 2) {
          uVar3 = 1;
        }
        else {
          fprintf(stdout,"[GOC-D] usb check successed%s","\n");
          uVar3 = 1;
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] check license fail%s","\n");
        }
        config_destroy();
        uVar3 = 0xfffffffe;
      }
    }
  }
  return uVar3;
}
