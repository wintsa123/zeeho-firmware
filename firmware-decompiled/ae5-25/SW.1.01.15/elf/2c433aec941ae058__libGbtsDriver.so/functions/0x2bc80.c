// 功能：功能未能确认；可见对 driver_get_pcm_type、driver_get_log_level 的调用。
// 名称：get_pcm_conf
// 地址：0x2bc80
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void get_pcm_conf(void)

{
  int iVar1;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;

  driver_get_pcm_type(&local_18);
  DAT_001313c9 = local_18;
  DAT_001313c8 = local_17;
  DAT_00143ba9 = local_16;
  DAT_001313cb = local_15;
  DAT_001313ca = local_14;
  DAT_00143baa = local_13;
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] get pcm from ap:%d,%d,%d,%d,%d,%d%s",(uint)DAT_001313c9,
            (uint)DAT_001313c8,(uint)DAT_00143ba9,(uint)DAT_001313cb,(uint)DAT_001313ca,
            (uint)DAT_00143baa,"\n");
  }
  iVar1 = config_init_bcm();
  if (iVar1 != 0) {
    DAT_001313c9 = patch_config_read("routing",1);
    DAT_001313c8 = patch_config_read(&DAT_00075aa8,1);
    DAT_00143ba9 = patch_config_read("frametype",0);
    DAT_001313cb = patch_config_read("syncmode",1);
    DAT_001313ca = patch_config_read("clkmode",1);
    DAT_00143baa = patch_config_read("samplerate",0);
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] find pcm config:%d,%d,%d,%d,%d,%d%s",(uint)DAT_001313c9,
              (uint)DAT_001313c8,(uint)DAT_00143ba9,(uint)DAT_001313cb,(uint)DAT_001313ca,
              (uint)DAT_00143baa,"\n");
    }
  }
  return;
}
