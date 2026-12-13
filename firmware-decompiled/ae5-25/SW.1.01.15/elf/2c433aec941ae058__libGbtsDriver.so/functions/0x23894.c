// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：wifi_unload
// 地址：0x23894
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void wifi_unload(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] unload%s","\n");
  }
  if (g_wifi_ko_patch[0] == '\0') {
    iVar1 = FUN_000230d0("/vendor/lib/modules/8189fs.ko");
    if ((iVar1 < 0) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
      fprintf(stderr,"[GOC-E] rmmod %s fail%s","/vendor/lib/modules/8189fs.ko","\n");
    }
  }
  else {
    iVar1 = FUN_000230d0(g_wifi_ko_patch);
    if ((iVar1 < 0) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
      fprintf(stderr,"[GOC-E] rmmod %s fail%s",g_wifi_ko_patch,"\n");
    }
  }
  return;
}
