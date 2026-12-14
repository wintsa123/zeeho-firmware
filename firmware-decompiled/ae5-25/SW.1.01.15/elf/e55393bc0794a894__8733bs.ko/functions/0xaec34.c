// 功能：实现 rtl8733b_mp_config_rfpath：处理相关业务逻辑；调用 printk、phydm_api_trx_mode，使用字符串 "%s%sRTW: +Config RF Path, tx=0x%x rx=0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_mp_config_rfpath
// 地址：0xaec34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_mp_config_rfpath(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar4 = *(int *)(iVar3 + 0x3e6c);
  iVar5 = *(int *)(iVar3 + 0x3e70);
  *(undefined1 *)(iVar3 + 0x6a) = 1;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: +Config RF Path, tx=0x%x rx=0x%x\n",&_LC1,&_LC1,iVar4,iVar5);
  }
  if (iVar4 == 4) {
    *(undefined4 *)(param_1 + 0x35f4) = 1;
    uVar1 = 2;
  }
  else if (iVar4 == 8) {
    *(undefined4 *)(param_1 + 0x35f4) = 0;
    uVar1 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x35f4) = 4;
    uVar1 = 3;
  }
  if (iVar5 == 4) {
    uVar2 = 2;
  }
  else if (iVar5 == 8) {
    uVar2 = 1;
  }
  else {
    uVar2 = 3;
  }
  phydm_api_trx_mode(*(int *)(param_1 + 0x44f0) + 0x3e98,uVar1,uVar2,uVar1);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: -Config RF Path Finish\n",&_LC1,&_LC1);
  }
  return;
}
