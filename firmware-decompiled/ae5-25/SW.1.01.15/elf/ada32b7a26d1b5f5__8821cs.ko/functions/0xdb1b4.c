// 功能：实现 phydm_edcca_abort：处理异常、断言或终止执行流程；调用 printk，使用字符串 "%s%sRTW: [PHYDM] adaptivity disable "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_abort
// 地址：0xdb1b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_edcca_abort(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x18) & 0x2000) == 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 1;
    }
    else {
      printk("%s%sRTW: [PHYDM] adaptivity disable\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
      uVar1 = 1;
    }
  }
  else if ((*(uint *)(param_1 + 0x20) & 0x2000) == 0) {
    uVar1 = 0;
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
    uVar1 = 1;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 1;
  }
  else {
    printk("%s%sRTW: [PHYDM] Return: Pause ADPTVTY in LV=%d\n",&_LC0,&_LC0,
           (int)*(char *)(param_1 + 0x4153),param_4);
    uVar1 = 1;
  }
  return uVar1;
}
