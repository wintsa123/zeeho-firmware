// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：get_qcom_pcm_conf
// 地址：0x2d988
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void get_qcom_pcm_conf(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] set pcm route:%x,clk:%x,frame div:%d,sync type:%d,role:%d,invert:%d%s",
            0x2f,0x500,0x1f,4,0,2,"\n");
  }
  return;
}
