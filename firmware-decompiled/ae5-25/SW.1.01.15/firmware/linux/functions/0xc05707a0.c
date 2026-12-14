// 功能：打印 GPU 驱动配置横幅及 Galcore 版本号，并输出内核模块参数。
// 名称：_DumpDriverConfigure
// 地址：0xc05707a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DumpDriverConfigure(void)

{
  gckOS_PrintN(0,"**************************\n");
  gckOS_PrintN(0,"***   GPU DRV CONFIG   ***\n");
  gckOS_PrintN(0,"**************************\n");
  gckOS_Print("Galcore version %d.%d.%d.%d\n",5,0,0xb,0x8299);
  gckOS_DumpParam();
  return;
}
