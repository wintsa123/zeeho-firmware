// 功能：实现 rtw_mp_mon：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、rtw_pm_set_ips、LeaveAllPowerSaveMode、init_mp_priv，使用字符串 "%s%sRTW: %s: initialize MP private data Fail!…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_mon
// 地址：0x8d244
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_mon(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcStack_20;

  iVar6 = *(int *)(param_1 + 0x480);
  uVar4 = *param_3;
  uVar7 = (uint)(ushort)param_3[1];
  uVar5 = *(uint *)(((uint)&pcStack_20 & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar7) && uVar4 + uVar7 <= uVar5) {
    uVar5 = 0;
  }
  pcStack_20 = param_4;
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(param_4,uVar4,uVar7);
  }
  else {
    uVar4 = uVar7;
  }
  if (uVar4 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    rtw_pm_set_ips(iVar6);
    LeaveAllPowerSaveMode(iVar6);
    iVar1 = init_mp_priv(iVar6);
    if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s: initialize MP private data Fail!\n",&_LC1,&_LC1,"rtw_mp_mon");
    }
    *(undefined1 *)(iVar6 + 0x3165) = 6;
    iVar1 = strncmp(param_4,"start",5);
    if (iVar1 == 0) {
      mp_join(iVar6,1);
      SetPacketRx(iVar6,1,0);
      SetChannel(iVar6);
      *(undefined1 *)(iVar6 + 0x3148) = 1;
      *(undefined1 *)(iVar6 + 0x35a2) = 1;
      builtin_strncpy(param_4,"monitor mode start\n",0x14);
    }
    else {
      iVar1 = strncmp(param_4,"stop",4);
      if (iVar1 == 0) {
        SetPacketRx(iVar6,0);
        *(undefined1 *)(iVar6 + 0x3148) = 0;
        *(undefined1 *)(iVar6 + 0x35a2) = 0;
        *(undefined1 *)(iVar6 + 0x2a9d) = 1;
        (**(code **)(iVar6 + 0x4514))(iVar6);
        *(undefined1 *)(iVar6 + 0x2a9d) = 0;
        (**(code **)(iVar6 + 0x4510))(iVar6);
        if ((*(uint *)(iVar6 + 0x18) & 1) != 0) {
          rtw_disassoc_cmd(iVar6,500,0);
          rtw_indicate_disconnect(iVar6,0,0);
        }
        rtw_pm_set_ips(iVar6,1);
        builtin_strncpy(param_4,"monitor mode Stop\n",0x13);
      }
    }
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
    uVar3 = 0;
  }
  else {
    __memzero(param_4 + (uVar7 - uVar4),uVar4);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
