// 功能：初始化 global_config。
// 名称：init_global_config
// 地址：0x45cb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void init_global_config(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  memset(&DAT_00125f40,0,0x5c0);
  if (param_1 < 2) {
LAB_00045cf0:
    pcVar4 = "/media/flash/nvm/bluetooth/blueware.properties";
    iVar2 = access("/media/flash/nvm/bluetooth/blueware.properties",4);
    if (iVar2 != 0) {
      pcVar4 = "/system/etc/bluetooth/blueware.properties";
      iVar2 = access("/system/etc/bluetooth/blueware.properties",4);
      if (iVar2 != 0) goto LAB_00045d36;
    }
  }
  else {
    pcVar4 = *(char **)(param_2 + 4);
    sVar1 = strlen(pcVar4);
    if ((((sVar1 < 0xc) || (iVar2 = strcmp(pcVar4 + (sVar1 - 0xb),".properties"), iVar2 != 0)) ||
        (iVar2 = access(pcVar4,4), iVar2 != 0)) ||
       (pcVar4 = *(char **)(param_2 + 4), pcVar4 == (char *)0x0)) goto LAB_00045cf0;
  }
  strcpy(&DAT_00125f40,pcVar4);
  config_read_element(&DAT_00125f40,"CACHE_PATH",&DAT_00125f80);
  config_read_element(&DAT_00125f40,"LOGCAT_PATH",&DAT_00126040);
  config_read_element(&DAT_00125f40,"LOGCAT_TYPE",&DAT_00126080);
LAB_00045d36:
  if (1 < param_1) {
    pcVar4 = *(char **)(param_2 + 4);
    sVar1 = strlen(pcVar4);
    if ((5 < sVar1) && (iVar2 = memcmp(pcVar4,&DAT_00097ecc,5), iVar2 == 0)) {
      memcpy(&DAT_00126140,pcVar4,sVar1 + 1);
      iVar2 = config_add_element(&DAT_00125f40,"UART_INTERFACE",&DAT_00126140);
      if (iVar2 != 0) {
        uVar3 = config_add_element(&DAT_00125f40,"UART_INTERFACE",&DAT_00126140);
        bw_debug(0,"%s,line:[%d],failed:[%d]","init_global_config",0x27e,uVar3);
      }
    }
    if (param_1 != 2) {
      pcVar4 = *(char **)(param_2 + 8);
      sVar1 = strlen(pcVar4);
      iVar2 = is_digital_string(pcVar4,sVar1 & 0xffff);
      if (iVar2 != 0) {
        strcpy(&DAT_00126180,*(char **)(param_2 + 8));
      }
    }
  }
  if ((char)DAT_00125f80 == '\0') {
    DAT_00125f80._0_1_ = '/';
    DAT_00125f80._1_1_ = 'd';
    DAT_00125f80._2_1_ = 'a';
    DAT_00125f80._3_1_ = 't';
    DAT_00125f84._0_1_ = 'a';
    DAT_00125f84._1_1_ = '/';
    DAT_00125f84._2_1_ = 'm';
    DAT_00125f84._3_1_ = 'i';
    DAT_00125f88._0_1_ = 's';
    DAT_00125f88._1_1_ = 'c';
    DAT_00125f88._2_1_ = '/';
    DAT_00125f88._3_1_ = 'f';
    DAT_00125f8c._0_1_ = 'e';
    DAT_00125f8c._1_1_ = 'a';
    DAT_00125f8c._2_1_ = 's';
    DAT_00125f8c._3_1_ = 'y';
    DAT_00125f90._0_1_ = 'c';
    DAT_00125f90._1_1_ = 'o';
    DAT_00125f90._2_1_ = 'm';
    DAT_00125f90._3_1_ = '/';
    DAT_00125f94 = 0;
  }
  sVar1 = strlen((char *)&DAT_00125f80);
  if ((&DAT_00125f7f)[sVar1] != '/') {
    *(undefined2 *)((int)&DAT_00125f80 + sVar1) = 0x2f;
  }
  return;
}
