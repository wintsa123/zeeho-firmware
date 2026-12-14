// 功能：实现 issue_del_ba：处理相关业务逻辑；调用 FUN_00031936、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：issue_del_ba
// 地址：0x34db0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_del_ba(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  FUN_00031936(param_1,param_2,2,param_3,0,param_4,param_5,0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x reason=%u, tid=%u, initiator=%u\n",
           &_LC1,&_LC1,"issue_del_ba",*(undefined4 *)(param_1 + 0x463c),*param_2,param_2[1],
           param_2[2],param_2[3],param_2[4],param_2[5],param_4,param_3,param_5);
  }
  return;
}
