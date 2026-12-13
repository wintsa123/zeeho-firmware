// 功能：检查 wifi。
// 名称：check_wifi
// 地址：0x23968
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 check_wifi(void)

{
  char *param2;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined2 uStack_24;

  driver_send_register(1);
  param2 = (char *)driver_get_goc_dir();
  sprintf(GOC_WIFI_PATH,"%s/goc_wifi",param2);
  uVar1 = time((time_t *)0x0);
  srand(uVar1);
  uVar1 = 0;
  while ((int)uVar1 < 0x1f) {
    iVar2 = rand();
    uVar1 = iVar2 % 200;
  }
  sleep(uVar1);
  iVar2 = is_wifi_insmod();
  if (iVar2 == 0) {
    if (g_wifi_ko_patch[0] == '\0') {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] start load%s","\n");
      }
      iVar2 = FUN_00023868("/vendor/lib/modules/8189fs.ko","if2name=p2p0");
      if (iVar2 < 0) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] load fail%s","\n");
        }
      }
      else {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] load suc%s","\n");
        }
        DAT_00132fb0 = '\x01';
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] cmd : %s%s",g_wifi_ko_patch,"\n");
      }
      iVar2 = FUN_00023868(g_wifi_ko_patch,"if2name=p2p0");
      if (-1 < iVar2) {
        DAT_00132fb0 = '\x01';
      }
    }
    sleep(2);
    iVar2 = GetWifiAddr(&local_28);
    if (iVar2 == 0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] insmod fail%s","\n");
      }
      DAT_00132fac = 0;
      return 0;
    }
  }
  else {
    GetWifiAddr(&local_28);
  }
  iVar2 = check_wifi_addr(&local_28);
  if (iVar2 == 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] not goc bt%s","\n");
    }
    DAT_00132fac = 0;
    if ((DAT_00132fb0 != '\0') && (iVar2 = get_app_wifi_status(), iVar2 == 0)) {
      wifi_unload();
    }
    driver_send_register(4);
    uVar3 = 0;
  }
  else {
    if ((DAT_00132fb0 != '\0') && (iVar2 = get_app_wifi_status(), iVar2 == 0)) {
      wifi_unload();
    }
    DAT_00132fb0 = '\0';
    DAT_00132fb4 = local_28;
    DAT_00132fb8 = uStack_24;
    DAT_00132fac = 0xcc;
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E]  goc bt%s","\n");
    }
    driver_send_register(0);
    uVar3 = 1;
  }
  return uVar3;
}
