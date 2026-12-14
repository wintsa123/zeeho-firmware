// 功能：实现 dump_bcn_qinfo：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %shead:0x%02x, pkt_num:%u "，根据条件分支处理。
// 名称：dump_bcn_qinfo
// 地址：0xb0ada
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_bcn_qinfo(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      puVar1 = &_LC0;
      if (param_3 != (undefined1 *)0x0) {
        puVar1 = param_3;
      }
      printk("%s%sRTW: %shead:0x%02x, pkt_num:%u\n",&_LC0,&_LC0,puVar1,*param_2,param_2[1]);
    }
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &_LC0;
    }
    seq_printf(param_1,"%shead:0x%02x, pkt_num:%u\n",param_3,*param_2,param_2[1]);
  }
  return;
}
