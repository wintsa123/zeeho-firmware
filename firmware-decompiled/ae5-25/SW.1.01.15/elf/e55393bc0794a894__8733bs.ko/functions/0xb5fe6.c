// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_halmac_poweron
// 地址：0xb5fe6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_poweron(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xd3c);
  if (iVar3 == 0) {
    iVar3 = -1;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x104);
    iVar1 = (**(code **)(iVar4 + 0x24))(iVar3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(iVar4 + 0x1d0))(iVar3,1);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(iVar4 + 4))(iVar3,1);
        if (iVar1 == 0x5b) {
          (**(code **)(iVar4 + 4))(iVar3,0);
          iVar1 = (**(code **)(iVar4 + 4))(iVar3,1);
          if (2 < rtw_drv_log_level) {
            pcVar2 = "OK";
            if (iVar1 != 0) {
              pcVar2 = "FAIL!";
            }
            printk("%s%sRTW: WARN %s: Power state abnormal, try to recover...%s\n",&_LC1,&_LC1,
                   "rtw_halmac_poweron",pcVar2);
          }
          if (iVar1 != 0) {
            if (iVar1 == 0x5b) {
              return -2;
            }
            return -1;
          }
        }
        else if (iVar1 != 0) {
          return -1;
        }
        iVar3 = (**(code **)(iVar4 + 0x28))(iVar3);
        iVar3 = -(uint)(iVar3 != 0);
      }
      else {
        iVar3 = -1;
      }
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}
