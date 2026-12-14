// 功能：实现 phydm_get_tx_stream_num：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [Warrning] no mimo_type is f…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_tx_stream_num
// 地址：0xd90c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_get_tx_stream_num(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 2) {
    return 1;
  }
  if (param_2 - 2 < 3) {
    uVar1 = 2;
  }
  else if (param_2 - 5 < 2) {
    uVar1 = 3;
  }
  else if (param_2 == 7) {
    uVar1 = 4;
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
    uVar1 = 1;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 1;
  }
  else {
    printk("%s%sRTW: [PHYDM] [Warrning] no mimo_type is found\n",&_LC8,&_LC8,rtw_drv_log_level,
           param_4);
    uVar1 = 1;
  }
  return uVar1;
}
