// 功能：实现 rtw_mp_channel：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、rtw_atoi、sprintf，使用字符串 "No change current channel:%d"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_channel
// 地址：0x8a3ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_channel(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_a8 [2];
  undefined1 auStack_a0 [128];

  local_a8[0] = (ushort)param_3[1] + 1;
  if (local_a8[0] < 0x80) {
    iVar6 = *(int *)(param_1 + 0x480);
    iVar8 = *(int *)(iVar6 + 0x44f0);
    _rtw_memset(auStack_a0,0,0x80);
    uVar4 = *param_3;
    uVar7 = (uint)(ushort)param_3[1];
    uVar5 = *(uint *)(((uint)local_a8 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,uVar7) && uVar4 + uVar7 <= uVar5) {
      uVar5 = 0;
    }
    uVar1 = uVar7;
    if (uVar5 == 0) {
      uVar1 = arm_copy_from_user(auStack_a0,uVar4,uVar7);
    }
    if (uVar1 == 0) {
      auStack_a0[(ushort)param_3[1]] = 0;
      uVar4 = rtw_atoi(auStack_a0);
      _rtw_memset(param_4,0,(short)param_3[1]);
      if ((uint)*(byte *)(iVar6 + 0x3165) == (uVar4 & 0xff)) {
        sprintf(param_4,"No change current channel:%d",uVar4 & 0xff);
      }
      else {
        sprintf(param_4,"Change channel %d to channel %d",(uint)*(byte *)(iVar6 + 0x3165),
                uVar4 & 0xff);
        *(char *)(iVar6 + 0x3165) = (char)uVar4;
        rtw_hal_set_hwreg(iVar6,0x36,0);
        rtw_adjust_chbw(iVar6,uVar4 & 0xff,iVar6 + 0x3166,iVar6 + 0x3167);
        SetChannel(iVar6);
        *(char *)(iVar8 + 0x48) = (char)uVar4;
      }
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar2;
      uVar3 = 0;
    }
    else {
      __memzero(auStack_a0 + (uVar7 - uVar1),uVar1);
      uVar3 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0xfffffff2;
  }
  else {
    local_a8[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_channel")
    ;
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
