// 功能：实现 hal_com_config_channel_plan：处理相关业务逻辑；调用 strncmp、rtw_rfctl_decide_init_chplan，根据条件分支处理，读写参数对象字段。
// 名称：hal_com_config_channel_plan
// 地址：0x92d9e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_com_config_channel_plan
               (int param_1,char *param_2,uint param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  uint uVar2;

  if (param_5 == '\x01') {
    uVar2 = 0;
    param_3 = 0xff;
    param_2 = (char *)0x0;
  }
  else {
    if ((param_2 != (char *)0x0) && (iVar1 = strncmp(param_2,&_LC60,2), iVar1 == 0)) {
      param_2 = (char *)0x0;
    }
    if (param_3 == 0xff) {
      uVar2 = 0;
      param_3 = 0xff;
    }
    else {
      uVar2 = param_3 >> 7;
      param_3 = param_3 & 0x7f;
    }
  }
  rtw_rfctl_decide_init_chplan(*(int *)(param_1 + 0x14) + 0x668,param_2,param_3,param_4,uVar2);
  return;
}
