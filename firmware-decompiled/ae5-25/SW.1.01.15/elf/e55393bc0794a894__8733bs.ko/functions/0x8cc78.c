// 功能：实现 rtw_mp_get_tsside：查询、读取或获取所需数据；调用 _rtw_memset、CARRY4、arm_copy_from_user、__memzero、sscanf，使用字符串 "%hhu %7s"，并访问全局量 LAB_0008cd26，根据条件分支处理。
// 名称：rtw_mp_get_tsside
// 地址：0x8cc78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_get_tsside(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  uint local_e0;
  char *local_dc;
  size_t local_d8;
  uint local_cc;
  char *apcStack_c8 [4];
  uint local_b8;
  int local_b4;
  byte local_b0 [7];
  byte local_a9;
  char acStack_a8 [132];

  iVar14 = *(int *)(*(int *)(param_1 + 0x480) + 0x44f0);
  if (0x80 < (ushort)param_3[1]) {
    return 0xfffffff2;
  }
  _rtw_memset(acStack_a8,0,0x80);
  uVar5 = *param_3;
  uVar12 = (uint)(ushort)param_3[1];
  uVar8 = *(uint *)(((uint)&local_e0 & 0xffffe000) + 8);
  if (!CARRY4(uVar5,uVar12) && uVar5 + uVar12 <= uVar8) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
    uVar5 = arm_copy_from_user(acStack_a8,uVar5,uVar12);
  }
  else {
    uVar5 = uVar12;
  }
  if (uVar5 != 0) {
    __memzero(acStack_a8 + (uVar12 - uVar5),uVar5);
    return 0xfffffff2;
  }
  iVar2 = sscanf(acStack_a8,"%hhu %7s",&local_a9,(char *)local_b0);
  if ((iVar2 != 2) || (3 < local_a9)) {
    pcVar1 = "Invalid command format, please indicate RF path 0/1/2/3";
    pcVar4 = param_4;
    do {
      pcVar13 = pcVar4;
      pcVar11 = pcVar1;
      uVar6 = *(undefined4 *)(pcVar11 + 4);
      uVar7 = *(undefined4 *)(pcVar11 + 8);
      uVar9 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar13 + 4) = uVar6;
      *(undefined4 *)(pcVar13 + 8) = uVar7;
      *(undefined4 *)(pcVar13 + 0xc) = uVar9;
      pcVar4 = pcVar13 + 0x10;
      pcVar1 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "0/1/2/3");
    uVar6 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar4[0] = '0';
    pcVar4[1] = '/';
    pcVar4[2] = '1';
    pcVar4[3] = '/';
    *(undefined4 *)(pcVar13 + 0x14) = uVar6;
    sVar3 = strlen(param_4);
    apcStack_c8[3] = param_4 + sVar3;
    pcVar4 = " and pout value : -15.000 ~ 25.000\n";
    pcVar1 = apcStack_c8[3];
    do {
      pcVar11 = pcVar1;
      uVar6 = *(undefined4 *)pcVar4;
      uVar7 = *(undefined4 *)(pcVar4 + 4);
      uVar9 = *(undefined4 *)(pcVar4 + 8);
      uVar10 = *(undefined4 *)(pcVar4 + 0xc);
      pcVar4 = pcVar4 + 0x10;
      *(undefined4 *)pcVar11 = uVar6;
      *(undefined4 *)(pcVar11 + 4) = uVar7;
      *(undefined4 *)(pcVar11 + 8) = uVar9;
      *(undefined4 *)(pcVar11 + 0xc) = uVar10;
      pcVar1 = pcVar11 + 0x10;
    } while (pcVar4 != "00\n");
    builtin_strncpy(pcVar11 + 0x10,"00\n",4);
    sVar3 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar3;
    return 0;
  }
  local_cc = (uint)local_b0[0];
  iVar2 = sscanf((char *)local_b0,"%d.%3u",&local_b4,&local_b8);
  uVar5 = local_b4 * 1000;
  if (rtw_drv_log_level < 4) {
    if (iVar2 != 2) goto LAB_0008cd26;
LAB_0008cd96:
    apcStack_c8[1] = (char *)0x0;
    apcStack_c8[3] = (char *)local_b0;
    uVar8 = 0;
    while (pcVar4 = strsep(apcStack_c8 + 3,"."), pcVar1 = apcStack_c8[1], pcVar4 != (char *)0x0) {
      apcStack_c8[uVar8 & 0xff] = pcVar4;
      if (3 < rtw_drv_log_level) {
        local_d8 = strlen(pcVar4);
        local_e0 = uVar8 & 0xff;
        local_dc = pcVar4;
        printk("%s%sRTW: %s() token %d = %s strlen =%ld\n",&_LC1,&_LC1,"rtw_mp_get_tsside");
      }
      uVar8 = uVar8 + 1;
    }
    sVar3 = strlen(apcStack_c8[1]);
    local_b8 = rtw_atoi(pcVar1);
    if ((sVar3 & 0xff) == 1) {
      local_b8 = local_b8 * 100;
    }
    else if ((sVar3 & 0xff) == 2) {
      local_b8 = local_b8 * 10;
    }
    if (3 < rtw_drv_log_level) {
      local_e0 = local_b8;
      printk("%s%sRTW: %s() decimal_num  = %d\n",&_LC1,&_LC1,"rtw_mp_get_tsside");
    }
    uVar8 = local_b8;
    if (local_cc == 0x2d || (int)uVar5 < 0) {
      uVar8 = -local_b8;
    }
    uVar5 = uVar5 + uVar8;
  }
  else {
    local_e0 = uVar5;
    printk("%s%sRTW: %s() pout1 = %d\n",&_LC1,&_LC1,"rtw_mp_get_tsside");
    if (iVar2 == 2) goto LAB_0008cd96;
  }
  if (3 < rtw_drv_log_level) {
    local_e0 = uVar5;
    printk("%s%sRTW: %s() pout2 = %d\n",&_LC1,&_LC1,"rtw_mp_get_tsside");
  }
LAB_0008cd26:
  uVar5 = halrf_get_online_tssi_de(iVar14 + 0x3e98,local_a9,uVar5);
  if (local_a9 == 0) {
    sprintf(param_4,"patha=%d hex=%02x",uVar5,uVar5 & 0xff);
  }
  else if (local_a9 == 1) {
    sprintf(param_4,"pathb=%d hex=%02x",uVar5,uVar5 & 0xff);
  }
  else if (local_a9 == 2) {
    sprintf(param_4,"pathc=%d hex=%02x",uVar5,uVar5 & 0xff);
  }
  else if (local_a9 == 3) {
    sprintf(param_4,"pathd=%d hex=%02x",uVar5,uVar5 & 0xff);
  }
  sVar3 = strlen(param_4);
  *(short *)(param_3 + 1) = (short)sVar3;
  return 0;
}
