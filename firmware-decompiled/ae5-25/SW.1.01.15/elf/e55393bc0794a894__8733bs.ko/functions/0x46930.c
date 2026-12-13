// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：txpwr_mbm_get_dbm_str
// 地址：0x46930
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void txpwr_mbm_get_dbm_str(int param_1,uint param_2,char *param_3,size_t param_4)

{
  char acStack_20 [16];

  if (param_1 == 0x7fff) {
    if (param_2 < 5) {
      param_2 = 5;
    }
    snprintf(acStack_20,0x10,"%%%zus",param_2 + 1);
    snprintf(param_3,param_4,acStack_20,0x13becc);
  }
  else if ((param_1 + 99U & 0xffff) < 99) {
    if (param_2 < 5) {
      param_2 = 5;
    }
    snprintf(acStack_20,0x10,"%%%zus-0.%%02d",param_2 - 4);
    snprintf(param_3,param_4,acStack_20,0x13bbac);
  }
  else if ((short)((short)param_1 + (short)(param_1 / 100) * -100) == 0) {
    if (param_2 < 5) {
      param_2 = 5;
    }
    snprintf(acStack_20,0x10,"%%%zud",param_2 + 1);
    snprintf(param_3,param_4,acStack_20,(int)(short)(param_1 / 100));
  }
  else {
    if (param_2 < 5) {
      param_2 = 5;
    }
    snprintf(acStack_20,0x10,"%%%zud.%%02d",param_2 - 2);
    snprintf(param_3,param_4,acStack_20,(int)(short)(param_1 / 100));
  }
  return;
}
