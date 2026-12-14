// 功能：实现 rtl8821c_fillh2ccmd：处理相关业务逻辑；调用 memset、ATOMIC_READ、snprintf、printk、s，使用字符串 "0x%02x"，根据条件分支处理，包含循环遍历。
// 名称：rtl8821c_fillh2ccmd
// 地址：0xafb6c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtl8821c_fillh2ccmd(int param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  bool bVar1;
  int iVar2;
  size_t param1;
  char *param0;
  byte *pbVar4;
  byte *pbVar3;
  char local_54 [36];
  undefined4 local_30;
  undefined4 local_2c;

  local_30 = 0;
  local_2c = 0;
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  memset(local_54 + 4,0,0x20);
  bVar1 = false;
  if (param_3 < 8 && param_4 != (byte *)0x0) {
    iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if (iVar2 == 1) {
      bVar1 = false;
    }
    else {
      if (param_3 != 0) {
        param1 = 0x24;
        param0 = local_54;
        pbVar4 = param_4;
        do {
          pbVar3 = pbVar4 + 1;
          iVar2 = snprintf(param0,param1," 0x%02x",(uint)*pbVar4);
          param0 = param0 + iVar2;
          param1 = param1 - iVar2;
          if (param1 == 0) break;
          pbVar4 = pbVar3;
        } while (param_4 + param_3 != pbVar3);
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s): id=0x%02x buf=%s\n",&_LC1,&_LC1,"rtl8821c_fillh2ccmd",
               *(undefined4 *)(param_1 + 0x46a4),param_2,local_54);
      }
      local_30 = CONCAT31(local_30._1_3_,(char)param_2);
      _rtw_memcpy((int)&local_30 + 1,param_4,param_3);
      iVar2 = rtw_halmac_send_h2c(*(undefined4 *)(param_1 + 0x14),&local_30);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
