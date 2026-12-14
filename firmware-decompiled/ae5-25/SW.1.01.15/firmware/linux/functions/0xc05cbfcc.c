// 功能：初始化 usb-storage 的 scsi_host_template：设置队列命令、EH 与设备配置回调，以及 cmd_per_lun、SG 大小、proc_name 等默认值。
// 名称：usb_stor_host_template_init
// 地址：0xc05cbfcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_host_template_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  mmioset(param_1,0,0xb8);
  param_1[4] = 0xc05cbfc1;
  param_1[6] = 0xc05cc8c5;
  param_1[7] = 0xc05cc85d;
  param_1[8] = 0xc05cc829;
  param_1[10] = 0xc05cc809;
  param_1[0xc] = 0xc05cc7cd;
  param_1[0xd] = 0xc05cc555;
  param_1[0xf] = 0xc05cc515;
  param_1[0x16] = 0xc05cc0c1;
  param_1[0x17] = 0xc05cbfc9;
  param_1[0x1c] = 1;
  param_1[0x1d] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1e) = 0x80;
  param_1[0x1f] = 0xf0;
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[0x1a] = param_2;
  *(undefined1 *)(param_1 + 0x23) = 0x70;
  param_1[0x26] = &DAT_c08261d0;
  return;
}
