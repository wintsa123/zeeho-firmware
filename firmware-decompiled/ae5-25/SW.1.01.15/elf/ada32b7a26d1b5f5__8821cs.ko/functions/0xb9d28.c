// 功能：实现 rtw_halmac_dpk：处理相关业务逻辑；调用 FUN_000b7504、FUN_000b75ac、FUN_000b6fa4、printk、DPK，使用字符串 "%s%sRTW: ERROR %s: Fail to start DPK (0x%x)! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_dpk
// 地址：0xb9d28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_dpk(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xcdc);
  iVar3 = *(int *)(iVar2 + 0x128);
  iVar1 = FUN_000b7504(param_1,0xe,param_2,param_3,1000);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar3 + 0x16c))(iVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_000b75ac(param_1,0xe);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      FUN_000b6fa4(param_1,0xe);
      if (rtw_drv_log_level < 2) {
        iVar1 = -1;
      }
      else {
        printk("%s%sRTW: ERROR %s: Fail to start DPK (0x%x)!\n",&_LC1,&_LC1,"rtw_halmac_dpk",iVar1);
        iVar1 = -1;
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
