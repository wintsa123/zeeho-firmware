// 功能：实现 rtw_acs_trigger：处理相关业务逻辑；调用 phydm_env_mntr_trigger、printk、failed，使用字符串 "%s%sRTW: ERROR [ACS] trigger failed (rst = 0x…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_acs_trigger
// 地址：0xa83f2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_trigger(int param_1,short param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  short local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;

  iVar2 = *(int *)(param_1 + 0x4558);
  local_20 = param_2 + -10;
  local_1c = 1;
  local_18 = 2;
  if (param_4 == 1) {
    local_28 = 2;
  }
  else if (param_4 == 2) {
    local_28 = 3;
  }
  else {
    local_28 = 1;
  }
  local_24 = 2;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_14 = local_20;
  iVar1 = phydm_env_mntr_trigger(iVar2 + 0x4178,&local_34,&local_1c,&local_36);
  *(char *)(iVar2 + 0x334) = (char)iVar1;
  if (iVar1 == 3) {
    *(undefined1 *)(iVar2 + 0x336) = local_35;
    *(undefined1 *)(iVar2 + 0x335) = local_36;
  }
  else if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR [ACS] trigger failed (rst = 0x%02x)\n",&_LC2,&_LC2,iVar1);
  }
  *(undefined1 *)(iVar2 + 100) = param_3;
  *(undefined1 *)(iVar2 + 0x65) = 1;
  return;
}
