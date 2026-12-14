// 功能：实现 rtl8821c_sc_mapping：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: SCMapping: DONOT CARE Mode Setting "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_sc_mapping
// 地址：0xb3888
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_sc_mapping(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x4558);
  if (*(int *)(iVar2 + 0x40) == 2) {
    if (*(char *)(param_2 + 0x5f) == '\x02') {
      uVar1 = 0;
    }
    else if (*(char *)(param_2 + 0x5f) == '\x01') {
      if (*(char *)(iVar2 + 0x4e) == '\x01') {
        uVar1 = 10;
      }
      else if (*(char *)(iVar2 + 0x4e) == '\x02') {
        uVar1 = 9;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 0;
      }
      else {
        printk("%s%sRTW: SCMapping: DONOT CARE Mode Setting\n",&_LC0,&_LC0,rtw_drv_log_level,param_4
              );
        uVar1 = 0;
      }
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0x4c) & 0xffff00;
      if (uVar3 == 0x10100) {
        uVar1 = 4;
      }
      else if (uVar3 == 0x10200) {
        uVar1 = 2;
      }
      else if (uVar3 == 0x20100) {
        uVar1 = 1;
      }
      else if (uVar3 == 0x20200) {
        uVar1 = 3;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 0;
      }
      else {
        printk("%s%sRTW: SCMapping: DONOT CARE Mode Setting\n",&_LC0,&_LC0,rtw_drv_log_level,param_4
              );
        uVar1 = 0;
      }
    }
  }
  else if (*(int *)(iVar2 + 0x40) == 1) {
    if (*(char *)(param_2 + 0x5f) == '\0') {
      if (*(char *)(iVar2 + 0x4d) == '\x02') {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
        if (*(char *)(iVar2 + 0x4d) == '\x01') {
          uVar1 = 2;
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
