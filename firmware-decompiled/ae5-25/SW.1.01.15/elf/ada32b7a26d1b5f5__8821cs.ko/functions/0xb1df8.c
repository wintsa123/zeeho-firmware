// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq_printf，使用字符串 "%s%sRTW: %shead:0x%02x, tail:0x%02x, pkt_num:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b1df8
// 地址：0xb1df8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000b1df8(int param_1,uint *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      puVar1 = &_LC0;
      if (param_4 != (undefined1 *)0x0) {
        puVar1 = param_4;
      }
      printk("%s%sRTW: %shead:0x%02x, tail:0x%02x, pkt_num:%u, macid:%u, ac:%u\n",&_LC0,&_LC0,puVar1
             ,(ushort)*param_2 & 0x7ff,(*param_2 & 0x3fffff) >> 0xb,param_3,
             *(byte *)((int)param_2 + 3) >> 1,(*(ushort *)((int)param_2 + 2) & 0x1ff) >> 7);
    }
  }
  else {
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &_LC0;
    }
    seq_printf(param_1,"%shead:0x%02x, tail:0x%02x, pkt_num:%u, macid:%u, ac:%u\n",param_4,
               (ushort)*param_2 & 0x7ff,(*param_2 & 0x3fffff) >> 0xb,param_3,
               *(byte *)((int)param_2 + 3) >> 1,(*(ushort *)((int)param_2 + 2) & 0x1ff) >> 7);
  }
  return;
}
