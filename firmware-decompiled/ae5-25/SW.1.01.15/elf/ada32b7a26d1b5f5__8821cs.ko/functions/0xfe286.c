// 功能：实现 _txgapk_txpower_compare_8821c：检查条件或比较数据并返回判断结果；调用 __aeabi_uidiv、printk，使用字符串 "%s%sRTW: [RF] [TXGAPK] temp =%d, pwr_delta =%…"，根据条件分支处理，读写参数对象字段。
// 名称：_txgapk_txpower_compare_8821c
// 地址：0xfe286
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_txgapk_txpower_compare_8821c
          (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = __aeabi_uidiv(param_3,param_4 / 1000,param_3,param_4 * 0x10624dd3);
  if (uVar1 < *param_5) {
    uVar2 = 0;
  }
  else if (uVar1 < param_5[1]) {
    uVar2 = 1;
  }
  else if (uVar1 < param_5[2]) {
    uVar2 = 2;
  }
  else if (uVar1 < param_5[3]) {
    uVar2 = 3;
  }
  else if (uVar1 < param_5[4]) {
    uVar2 = 4;
  }
  else if (uVar1 < param_5[5]) {
    uVar2 = 5;
  }
  else if (uVar1 < param_5[6]) {
    uVar2 = 6;
  }
  else if (uVar1 < param_5[7]) {
    uVar2 = 7;
  }
  else if (uVar1 < param_5[8]) {
    uVar2 = 8;
  }
  else if (uVar1 < param_5[9]) {
    uVar2 = 9;
  }
  else if (uVar1 < param_5[10]) {
    uVar2 = 10;
  }
  else if (uVar1 < param_5[0xb]) {
    uVar2 = 0xb;
  }
  else if (uVar1 < param_5[0xc]) {
    uVar2 = 0xc;
  }
  else if (uVar1 < param_5[0xd]) {
    uVar2 = 0xd;
  }
  else if (uVar1 < param_5[0xe]) {
    uVar2 = 0xe;
  }
  else if (uVar1 < param_5[0xf]) {
    uVar2 = 0xf;
  }
  else if (uVar1 < param_5[0x10]) {
    uVar2 = 0x10;
  }
  else if (uVar1 < param_5[0x11]) {
    uVar2 = 0x11;
  }
  else if (uVar1 < param_5[0x12]) {
    uVar2 = 0x12;
  }
  else if (uVar1 < param_5[0x13]) {
    uVar2 = 0x13;
  }
  else if (uVar1 < param_5[0x14]) {
    uVar2 = 0x14;
  }
  else if (uVar1 < param_5[0x15]) {
    uVar2 = 0x15;
  }
  else if (uVar1 < param_5[0x16]) {
    uVar2 = 0x16;
  }
  else if (uVar1 < param_5[0x17]) {
    uVar2 = 0x17;
  }
  else if (uVar1 < param_5[0x18]) {
    uVar2 = 0x18;
  }
  else if (uVar1 < param_5[0x19]) {
    uVar2 = 0x19;
  }
  else {
    uVar2 = 0x1a;
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] temp =%d, pwr_delta =%x\n",&_LC9,&_LC9,uVar1,uVar2);
  }
  return uVar2;
}
