// 功能：实现 rtw_mp_switch_rf_path：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、printk、_rtw_memset、strlen，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_switch_rf_path
// 地址：0x8c6c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_switch_rf_path(undefined4 param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *local_98;
  undefined4 local_94;
  undefined1 auStack_90 [128];

  puVar7 = (undefined1 *)(uint)(ushort)param_3[1];
  if (puVar7 < (undefined1 *)0x80) {
    uVar3 = *param_3;
    puVar4 = *(undefined1 **)(((uint)&local_98 & 0xffffe000) + 8);
    puVar5 = puVar7 + uVar3;
    puVar6 = puVar5;
    if (!CARRY4(uVar3,(uint)puVar7)) {
      puVar6 = puVar5 + (-1 - (int)puVar4);
    }
    if (!CARRY4(uVar3,(uint)puVar7) && puVar5 <= puVar4) {
      puVar4 = (undefined1 *)0x0;
    }
    puVar5 = puVar7;
    if (puVar4 == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)arm_copy_from_user(auStack_90,uVar3,puVar7,puVar6);
    }
    if (puVar5 == (undefined1 *)0x0) {
      if (3 < rtw_drv_log_level) {
        local_98 = auStack_90;
        printk("%s%sRTW: %s: in=%s\n",&_LC1,&_LC1,"rtw_mp_switch_rf_path");
      }
      _rtw_memset(param_4,0,(short)param_3[1]);
      sVar1 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar1;
      uVar2 = 0;
    }
    else {
      __memzero(auStack_90 + ((int)puVar7 - (int)puVar5),puVar5);
      uVar2 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar2 = 0xfffffff2;
  }
  else {
    local_94 = 0x80;
    local_98 = puVar7;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_switch_rf_path");
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
