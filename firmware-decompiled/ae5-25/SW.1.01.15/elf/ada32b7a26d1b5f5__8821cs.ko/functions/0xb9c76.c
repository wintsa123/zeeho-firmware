// 功能：实现 rtw_halmac_iqk：处理相关业务逻辑；调用 FUN_000b7504、printk、rtw_msleep_os、FUN_000b75ac、FUN_000b6fa4，使用字符串 "%s%sRTW: WARN %s: Fail to start IQK, status i…"，并访问全局量 LAB_000b9d10，根据条件分支处理。
// 名称：rtw_halmac_iqk
// 地址：0xb9c76
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_iqk(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_22;
  undefined1 local_21;

  iVar3 = *(int *)(param_1 + 0xcdc);
  iVar4 = *(int *)(iVar3 + 0x128);
  iVar1 = FUN_000b7504(param_1,10,0,0,1000);
  if (iVar1 == 0) {
    iVar1 = 0;
    local_22 = param_2;
    local_21 = param_3;
    while (iVar2 = (**(code **)(iVar4 + 0x168))(iVar3,&local_22), iVar2 == 0x43) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s: Fail to start IQK, status is BUSY! retry=%d\n",&_LC1,&_LC1,
               "rtw_halmac_iqk",3 - iVar1);
      }
      iVar1 = iVar1 + 1;
      if (iVar1 == 4) goto LAB_000b9d10;
      rtw_msleep_os(1);
    }
    if (iVar2 == 0) {
      iVar1 = FUN_000b75ac(param_1,10);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
LAB_000b9d10:
      FUN_000b6fa4(param_1,10);
      iVar1 = -1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
