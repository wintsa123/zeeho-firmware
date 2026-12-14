// 功能：实现 phydm_csi_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、f_intf，使用字符串 "%d"，并访问全局量 LAB_000edeac，根据条件分支处理。
// 名称：phydm_csi_debug
// 地址：0xedd18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_csi_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  size_t param1;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char local_53 [3];
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c;

  uVar5 = *param_3;
  uVar6 = *param_5;
  memset(&local_50,0,0x28);
  local_53[0] = '-';
  local_53[1] = 'h';
  local_53[2] = 0;
  pcVar4 = (char *)(param_2 + 0x10);
  piVar2 = &local_50;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    iVar3 = 0x50;
  }
  else {
    iVar3 = 0x60;
  }
  pcVar1 = pcVar4;
  do {
    sscanf(pcVar1,"%d",piVar2);
    pcVar1 = pcVar1 + 0x10;
    piVar2 = piVar2 + 1;
  } while (pcVar1 != pcVar4 + iVar3);
  iVar3 = strcmp(pcVar4,local_53);
  if (iVar3 == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      if (uVar5 < uVar6) {
        iVar3 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                         "{en:1 Dis:2} {ch} {BW:20/40/80} {f_intf(Mhz)} {Scnd_CH(L=1, H=2)}\n");
        uVar5 = uVar5 + iVar3;
      }
    }
    else if (uVar5 < uVar6) {
      iVar3 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                       "{en:1 Dis:2} {ch} {BW:20/40/80} {f_intf(KHz)} {Scnd_CH(L=1, H=2)}\n{wgt:(7:3/4),(6~1: 1/2 ~ 1/64),(0:0)}\n"
                      );
      uVar5 = uVar5 + iVar3;
    }
    *param_3 = uVar5;
    *param_5 = uVar6;
    return;
  }
  if (local_50 == 1) {
    if (uVar5 < uVar6) {
      if (local_4c < 0xf) {
        pcVar4 = "H";
        if (local_48 != 0x14 && local_40 != 0) {
          pcVar4 = "L";
        }
      }
      else {
        pcVar4 = "Don\'t care";
      }
      iVar3 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                       "[Enable CSI MASK] CH = ((%d)), BW = ((%d)), f_intf = ((%d)), Scnd_CH = ((%s))\n"
                       ,local_4c,local_48,local_44,pcVar4);
      uVar5 = uVar5 + iVar3;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      iVar3 = phydm_csi_mask_setting(param_1,1,local_4c,local_48,local_44,local_40);
    }
    else {
      iVar3 = phydm_csi_mask_setting_jgr3(param_1,1,local_4c,local_48,local_44,local_40,local_3c);
    }
LAB_000edeac:
    if (uVar6 <= uVar5) goto LAB_000eddce;
    pcVar4 = (char *)(param_4 + uVar5);
    param1 = uVar6 - uVar5;
    if (iVar3 == 1) {
      pcVar1 = "Success";
    }
    else {
      pcVar1 = "No need";
      if (iVar3 != 3) {
        pcVar1 = "Error";
      }
    }
  }
  else {
    if (local_50 == 2) {
      if (uVar5 < uVar6) {
        iVar3 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[Disable CSI MASK]\n");
        uVar5 = uVar5 + iVar3;
      }
      if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
        iVar3 = phydm_csi_mask_setting(param_1,2,local_4c,local_48,local_44,local_40);
      }
      else {
        iVar3 = phydm_csi_mask_setting_jgr3(param_1,2,local_4c,local_48,local_44,local_40,local_3c);
      }
      goto LAB_000edeac;
    }
    if (uVar6 <= uVar5) goto LAB_000eddce;
    pcVar4 = (char *)(param_4 + uVar5);
    param1 = uVar6 - uVar5;
    pcVar1 = "Error";
  }
  iVar3 = snprintf(pcVar4,param1,"[CSI MASK set result: %s]\n",pcVar1);
  uVar5 = uVar5 + iVar3;
LAB_000eddce:
  *param_3 = uVar5;
  *param_5 = uVar6;
  return;
}
