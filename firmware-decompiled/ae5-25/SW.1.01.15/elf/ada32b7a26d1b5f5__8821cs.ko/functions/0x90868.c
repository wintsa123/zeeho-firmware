// 功能：实现 rtw_mp_hwtx：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、_rtw_memset、_rtw_memcpy、printk，使用字符串 "%s%sRTW: To set MAC Tx mode "，根据条件分支处理，包含循环遍历。
// 名称：rtw_mp_hwtx
// 地址：0x90868
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_hwtx(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcStack_20;

  iVar10 = *(int *)(param_1 + 0x480);
  uVar4 = *param_3;
  uVar8 = (uint)(ushort)param_3[1];
  uVar6 = *(uint *)(((uint)&pcStack_20 & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar8) && uVar4 + uVar8 <= uVar6) {
    uVar6 = 0;
  }
  pcStack_20 = param_4;
  if (uVar6 == 0) {
    uVar4 = arm_copy_from_user(param_4,uVar4,uVar8);
  }
  else {
    uVar4 = uVar8;
  }
  if (uVar4 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    _rtw_memset(iVar10 + 0x3798,0,0x38);
    _rtw_memcpy(iVar10 + 0x3798,param_4,0x38);
    _rtw_memset(param_4,0,(short)param_3[1]);
    if (((*(byte *)(iVar10 + 0x3798) & 1) == 0) || (*(int *)(iVar10 + 0x3060) == 1)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: To set MAC Tx mode\n",&_LC1,&_LC1);
      }
      iVar10 = mpt_ProSetPMacTx(iVar10);
      if (iVar10 == 0) {
        builtin_strncpy(param_4,"Set PMac Tx Mode Error\n",0x18);
      }
      else {
        builtin_strncpy(param_4,"Set PMac Tx Mode OK\n",0x15);
      }
    }
    else {
      pcVar1 = "MP Tx Running, Please Set PMac Tx Mode Stop\n";
      pcVar12 = param_4;
      do {
        pcVar11 = pcVar12;
        pcVar9 = pcVar1;
        uVar3 = *(undefined4 *)(pcVar9 + 4);
        uVar5 = *(undefined4 *)(pcVar9 + 8);
        uVar7 = *(undefined4 *)(pcVar9 + 0xc);
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        *(undefined4 *)(pcVar11 + 4) = uVar3;
        *(undefined4 *)(pcVar11 + 8) = uVar5;
        *(undefined4 *)(pcVar11 + 0xc) = uVar7;
        pcVar12 = pcVar11 + 0x10;
        pcVar1 = pcVar9 + 0x10;
      } while (pcVar9 + 0x10 != "x Mode Stop\n");
      uVar3 = *(undefined4 *)(pcVar9 + 0x14);
      uVar5 = *(undefined4 *)(pcVar9 + 0x18);
      pcVar12[0] = 'x';
      pcVar12[1] = ' ';
      pcVar12[2] = 'M';
      pcVar12[3] = 'o';
      *(undefined4 *)(pcVar11 + 0x14) = uVar3;
      *(undefined4 *)(pcVar11 + 0x18) = uVar5;
      pcVar11[0x1c] = pcVar9[0x1c];
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Error !!! MP Tx Running, Please Set PMac Tx Mode Stop\n",&_LC1,&_LC1);
      }
    }
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
    uVar3 = 0;
  }
  else {
    __memzero(param_4 + (uVar8 - uVar4),uVar4);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
