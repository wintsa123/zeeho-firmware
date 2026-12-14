// 功能：实现 _iqk_information_8733b：处理相关业务逻辑；调用 odm_get_bb_reg、odm_get_rf_reg、printk，使用字符串 "40MHz"，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_information_8733b
// 地址：0x101b9c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_information_8733b(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = odm_get_bb_reg(param_1,0x1e7c,0x40000000);
  *(bool *)(param_1 + 0x5a19) = iVar1 != 0;
  uVar2 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  iVar1 = -((int)(uVar2 << 0xf) >> 0x1f);
  *(char *)(param_1 + 0x5a1a) = (char)iVar1;
  *(char *)(param_1 + 0x5a1b) = (char)uVar2;
  iVar4 = -((int)(uVar2 << 0x15) >> 0x1f);
  *(char *)(param_1 + 0x5a1c) = (char)iVar4;
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    if (iVar1 == 0) {
      puVar3 = &_LC3;
    }
    else {
      puVar3 = &_LC4;
    }
    if (iVar4 == 0) {
      pcVar5 = "40MHz";
    }
    else {
      pcVar5 = "20MHz";
    }
    printk("%s%sRTW: [RF] [IQK] TSSI/ Band/ CH/ BW = %d / %s / %d / %s\n",&_LC7,&_LC7,
           *(undefined1 *)(param_1 + 0x5a19),puVar3,uVar2 & 0xff,pcVar5);
  }
  return;
}
