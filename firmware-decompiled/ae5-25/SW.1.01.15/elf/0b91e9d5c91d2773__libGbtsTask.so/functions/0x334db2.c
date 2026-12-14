// 功能：内嵌驱动 0x13894 wifi_unload，根据无线驱动路径是否已配置，选择默认或指定的模块文件交给卸载处理。
// 名称：FUN_00334db2
// 地址：0x334db2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x23894。
void FUN_00334db2(void)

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
