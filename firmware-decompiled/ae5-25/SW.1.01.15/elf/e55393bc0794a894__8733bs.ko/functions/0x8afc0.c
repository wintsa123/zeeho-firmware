// 功能：实现 rtw_mp_ant_tx：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、sprintf、strlen，使用字符串 "switch Tx antenna to %s"，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_mp_ant_tx
// 地址：0x8afc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_ant_tx(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_a8 [2];
  char acStack_a0 [132];

  uVar4 = (ushort)param_3[1] + 1;
  if (uVar4 < 0x80) {
    iVar7 = *(int *)(param_1 + 0x480);
    iVar8 = *(int *)(iVar7 + 0x44f0);
    _rtw_memset(acStack_a0,0,0x80);
    uVar4 = *param_3;
    uVar6 = (uint)(ushort)param_3[1];
    uVar5 = *(uint *)(((uint)local_a8 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,uVar6) && uVar4 + uVar6 <= uVar5) {
      uVar5 = 0;
    }
    uVar1 = uVar6;
    if (uVar5 == 0) {
      uVar1 = arm_copy_from_user(acStack_a0,uVar4,uVar6);
    }
    if (uVar1 == 0) {
      uVar5 = 0;
      acStack_a0[(ushort)param_3[1]] = '\0';
      sprintf(param_4,"switch Tx antenna to %s",acStack_a0);
      sVar2 = strlen(acStack_a0);
      for (uVar4 = 0; (uVar4 & 0xff) < sVar2; uVar4 = uVar4 + 1) {
        switch(acStack_a0[uVar4 & 0xff]) {
        case 'a':
          uVar5 = uVar5 | 8;
          break;
        case 'b':
          uVar5 = uVar5 | 4;
          break;
        case 'c':
          uVar5 = uVar5 | 2;
          break;
        case 'd':
          uVar5 = uVar5 | 1;
        }
      }
      if (3 < rtw_drv_log_level) {
        local_a8[0] = uVar5;
        printk("%s%sRTW: %s: antenna=0x%x\n",&_LC1,&_LC1,"rtw_mp_ant_tx");
      }
      *(short *)(iVar7 + 0x3174) = (short)uVar5;
      *(uint *)(iVar8 + 0x3e6c) = uVar5;
      if ((((byte)(*(char *)(*(int *)(iVar7 + 0x14) + 1) - 0x2aU) < 3) &&
          (*(short *)(iVar7 + 0x3174) == 4)) && ((*(short *)(iVar7 + 0x3176) - 4U & 0xfffb) == 0)) {
        *(undefined2 *)(iVar7 + 0x3176) = 0xc;
        *(undefined4 *)(iVar8 + 0x3e70) = 0xc;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s:8822C Tx-B Rx Ant to AB\n",&_LC1,&_LC1,"rtw_mp_ant_tx");
        }
      }
      SetAntenna(iVar7);
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar2;
      uVar3 = 0;
    }
    else {
      __memzero(acStack_a0 + (uVar6 - uVar1),uVar1);
      uVar3 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0xfffffff2;
  }
  else {
    local_a8[1] = 0x80;
    local_a8[0] = uVar4;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_ant_tx");
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
