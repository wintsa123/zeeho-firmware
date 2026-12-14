// 功能：实现 config_dmapio_mode_store：设置、写入或发送数据；调用 strcasecmp，使用字符串 "dma"，根据条件分支处理，读写参数对象字段。
// 名称：config_dmapio_mode_store
// 地址：0x11514
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_dmapio_mode_store(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = strcasecmp("dma",param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0;
  }
  iVar1 = strcasecmp("pio",param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 1;
    return 0;
  }
  return 0xffffffff;
}
