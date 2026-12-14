// 功能：实现 phydm_fahm_th_update_chk：设置、写入或发送数据；调用 phydm_get_igi、builtin_strncpy、printk，使用字符串 "\x12\x15\x18\x1b\x1e#(-27<"，并访问全局量 LAB_000e5624，根据条件分支处理。
// 名称：phydm_fahm_th_update_chk
// 地址：0xe54d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_fahm_th_update_chk
          (int param_1,int param_2,byte *param_3,uint *param_4,char param_5,char param_6)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  char local_33 [15];

  uVar1 = phydm_get_igi(param_1,1);
  builtin_strncpy(local_33,"\x12\x15\x18\x1b\x1e#(-27<",0xb);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fahm_th_update_chk : App=%d, fahm_igi=0x%x, igi_curr=0x%x\n",&_LC1,
           &_LC1,param_2,*(undefined1 *)(param_1 + 0x3f9e),uVar1);
  }
  if (uVar1 < 0x10) {
    return 0;
  }
  if (param_2 == 1) {
    if ((*(byte *)(param_1 + 0x3f9e) != uVar1) || (*(int *)(param_1 + 0x3f6c) != 1)) {
      *param_4 = uVar1;
      pbVar5 = param_3 + -1;
      pcVar2 = local_33;
      do {
        pbVar5 = pbVar5 + 1;
        *pbVar5 = *pcVar2 << 1;
        pcVar2 = pcVar2 + 1;
      } while (pbVar5 != param_3 + 10);
      goto LAB_000e5624;
    }
  }
  else if (param_2 == 2) {
    uVar1 = phydm_get_igi(param_1,1);
    if ((*(byte *)(param_1 + 0x3f9e) != uVar1) || (*(int *)(param_1 + 0x3f6c) != 2)) {
      *param_4 = uVar1;
      if (param_5 == '\0') {
        param_6 = (char)uVar1 + -0xe;
        cVar3 = '\x02';
      }
      else {
        param_6 = param_6 + '\n';
        cVar3 = '\x01';
      }
      *param_3 = param_6 * '\x02';
      pbVar5 = param_3;
      cVar4 = cVar3 * '\x02';
      do {
        pbVar5 = pbVar5 + 1;
        *pbVar5 = *param_3 + cVar4;
        cVar4 = cVar4 + cVar3 * '\x02';
      } while (pbVar5 != param_3 + 10);
      goto LAB_000e5624;
    }
  }
  else if ((param_2 == 0) &&
          ((*(byte *)(param_1 + 0x3f9e) != uVar1 || (*(int *)(param_1 + 0x3f6c) != 0)))) {
    *param_4 = uVar1;
    *param_3 = ((char)uVar1 + -0xe) * '\x02';
    cVar3 = '\x04';
    pbVar5 = param_3;
    do {
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *param_3 + cVar3;
      cVar3 = cVar3 + '\x04';
    } while (pbVar5 != param_3 + 10);
LAB_000e5624:
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [Update FAHM_TH] igi_RSSI=%d\n",&_LC1,&_LC1,*param_4 - 10);
    }
    pbVar5 = param_3;
    do {
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] FAHM_th[%d](RSSI) = %d\n",&_LC1,&_LC1,(int)pbVar5 - (int)param_3,
               (*pbVar5 >> 1) - 10);
      }
      pbVar5 = pbVar5 + 1;
    } while (param_3 + 0xb != pbVar5);
    return 1;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] No need to update FAHM_TH\n",&_LC1,&_LC1);
  }
  return 0;
}
