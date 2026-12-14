// 功能：实现 rtw_mp_rate：处理相关业务逻辑；调用 printk、len、RTW_IWD_MAX_LEN、_rtw_memset、CARRY4，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD…"，并访问全局量 LAB_0008a382，根据条件分支处理。
// 名称：rtw_mp_rate
// 地址：0x8a080
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_mp_rate(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *local_a0;
  uint local_9c;
  char acStack_98 [128];

  pcVar7 = (char *)((ushort)param_3[1] + 1);
  if ((char *)0x7f < pcVar7) {
    if (rtw_drv_log_level < 2) {
      return 0xfffffff2;
    }
    local_9c = 0x80;
    local_a0 = pcVar7;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_rate");
    return 0xfffffff2;
  }
  iVar9 = *(int *)(param_1 + 0x480);
  iVar11 = *(int *)(iVar9 + 0x44f0);
  _rtw_memset(acStack_98,0,0x80);
  uVar6 = *param_3;
  uVar10 = (uint)(ushort)param_3[1];
  uVar8 = *(uint *)(((uint)&local_a0 & 0xffffe000) + 8);
  if (!CARRY4(uVar6,uVar10) && uVar6 + uVar10 <= uVar8) {
    uVar8 = 0;
  }
  uVar2 = uVar10;
  if (uVar8 == 0) {
    uVar2 = arm_copy_from_user(acStack_98,uVar6,uVar10);
  }
  if (uVar2 != 0) {
    __memzero(acStack_98 + (uVar10 - uVar2),uVar2);
    return 0xfffffff2;
  }
  acStack_98[(ushort)param_3[1]] = '\0';
  iVar3 = rtw_mpRateParseFunc(iVar9,acStack_98);
  *(char *)(iVar9 + 0x316a) = (char)iVar3;
  if (((iVar3 == 0) && (iVar3 = strcmp(acStack_98,"1M"), iVar3 != 0)) &&
     (uVar6 = rtw_atoi(acStack_98), uVar6 < 200)) {
    uVar1 = MRateToHwRate();
    *(undefined1 *)(iVar9 + 0x316a) = uVar1;
  }
  _rtw_memset(param_4,0,(short)param_3[1]);
  if (0x53 < *(byte *)(iVar9 + 0x316a)) {
    sprintf(param_4,"Set %s Error",acStack_98);
    return 0xffffffea;
  }
  if (((byte)rtw_dm_ra_mask_wk_cmd[iVar11 + 2] & 0xf) < 2) {
    uVar6 = HwRateToMPTRate();
    if ((uVar6 < 0x15) || (uVar6 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), 0x1c < uVar6))
    {
      uVar6 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
      if (uVar6 < 0x6e) {
        uVar6 = 0;
      }
      else {
        uVar6 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
        uVar6 = (uint)(uVar6 < 0x78);
      }
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  if (((byte)rtw_dm_ra_mask_wk_cmd[iVar11 + 2] & 0xf) < 3) {
    uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
    if ((uVar8 < 0x1d) || (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), 0x24 < uVar8))
    {
      uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
      if ((0x77 < uVar8) && (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), uVar8 < 0x82)
         ) {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 1;
    }
  }
  if (((byte)rtw_dm_ra_mask_wk_cmd[iVar11 + 2] & 0xf) < 4) {
    uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
    if ((uVar8 < 0x25) || (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), 0x2c < uVar8))
    {
      uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
      if ((0x81 < uVar8) && (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), uVar8 < 0x8c)
         ) {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 1;
    }
  }
  if ((((*(byte *)(iVar9 + 0x2a82) & 0x40) == 0) &&
      (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), 99 < uVar8)) &&
     (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), uVar8 < 0x8c)) {
    if (((*(byte *)(iVar9 + 0x2a82) & 0x18) == 0) &&
       (uVar6 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), 0xc < uVar6)) {
      uVar6 = 1;
LAB_0008a382:
      uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
      if (0x2c < uVar8) goto LAB_0008a16a;
    }
  }
  else {
    if (((*(byte *)(iVar9 + 0x2a82) & 0x18) == 0) &&
       (uVar8 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a)), 0xc < uVar8)) goto LAB_0008a382;
LAB_0008a16a:
    if (uVar6 != 1) {
      sprintf(param_4,"Set data rate to %s index %d",acStack_98,(uint)*(byte *)(iVar9 + 0x316a));
      if (3 < rtw_drv_log_level) {
        local_9c = (uint)*(byte *)(iVar9 + 0x316a);
        local_a0 = acStack_98;
        printk("%s%sRTW: %s: %s rate index=%d\n",&_LC1,&_LC1,"rtw_mp_rate");
      }
      uVar4 = HwRateToMPTRate(*(undefined1 *)(iVar9 + 0x316a));
      *(undefined4 *)(iVar9 + 0x3604) = uVar4;
      SetDataRate(iVar9);
      goto LAB_0008a3b0;
    }
  }
  sprintf(param_4,"Set data rate to %s Error",acStack_98);
  *(undefined1 *)(iVar9 + 0x316a) = 0;
  uVar6 = 1;
LAB_0008a3b0:
  sVar5 = strlen(param_4);
  *(short *)(param_3 + 1) = (short)sVar5;
  return uVar6;
}
