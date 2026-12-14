// 功能：实现 gethaldefvar：处理相关业务逻辑；调用 printk、rtl8821c_gethaldefvar，使用字符串 "%s%sRTW: AMPDU FACTOR - 8K "，根据条件分支处理，读写参数对象字段。
// 名称：gethaldefvar
// 地址：0xb61e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 gethaldefvar(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == 0x16) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x14) + 0xd0c);
    if (uVar2 < 0x2625a01) {
      if (uVar2 < 0x1f78a41) {
        *param_3 = 0;
        if (rtw_drv_log_level < 4) {
          uVar1 = 1;
        }
        else {
          printk("%s%sRTW: AMPDU FACTOR - 8K\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
          uVar1 = 1;
        }
      }
      else {
        *param_3 = 1;
        if (rtw_drv_log_level < 4) {
          uVar1 = 1;
        }
        else {
          printk("%s%sRTW: AMPDU FACTOR - 16K\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
          uVar1 = 1;
        }
      }
    }
    else {
      *param_3 = 2;
      if (rtw_drv_log_level < 4) {
        uVar1 = 1;
      }
      else {
        printk("%s%sRTW: AMPDU FACTOR - 32K\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = rtl8821c_gethaldefvar();
  }
  return uVar1;
}
