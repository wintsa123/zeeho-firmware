// 功能：实现 _dpk_lms_iq_check_8733b：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: [RF] [DPK] LUT < -4dB happen, I=0x%x…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_lms_iq_check_8733b
// 地址：0x109810
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _dpk_lms_iq_check_8733b(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 & 0x7ff;
  if ((param_3 & 0x400) != 0) {
    uVar3 = 0x800 - uVar3;
  }
  if (param_2 != 0) {
    return 0;
  }
  uVar2 = (param_3 & 0x3fffff) >> 0xb;
  if (uVar2 * uVar2 + uVar3 * uVar3 < 0x197a9) {
    if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 1;
    }
    else {
      printk("%s%sRTW: [RF] [DPK] LUT < -4dB happen, I=0x%x, Q=0x%x\n",&_LC11,&_LC11,uVar2,uVar3);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
