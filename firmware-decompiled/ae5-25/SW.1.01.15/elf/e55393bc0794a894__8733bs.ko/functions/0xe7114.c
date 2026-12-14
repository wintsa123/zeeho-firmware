// 功能：实现 phydm_ifs_clm_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_ifs_clm_get_result，使用字符串 "%d"，并访问全局量 LAB_000e7192，根据条件分支处理。
// 名称：phydm_ifs_clm_dbg
// 地址：0xe7114
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  size_t param1;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  short local_68;
  char local_4f [3];
  int local_4c;
  int local_48;
  undefined2 local_40;
  short local_2a;

  local_4f[0] = '-';
  local_4f[1] = 'h';
  local_4f[2] = 0;
  memset(&local_78,0,0x28);
  if ((*(uint *)(param_1 + 0x50) & 0x1340000) == 0) {
    return;
  }
  uVar5 = *param_3;
  uVar6 = *param_5;
  piVar4 = &local_78;
  pcVar3 = (char *)(param_2 + 0x10);
  do {
    if (pcVar3 != (char *)0x0) {
      sscanf(pcVar3,"%d",piVar4);
    }
    pcVar3 = pcVar3 + 0x10;
    piVar4 = piVar4 + 1;
  } while (pcVar3 != (char *)(param_2 + 0x60));
  iVar1 = strcmp((char *)(param_2 + 0x10),local_4f);
  if (iVar1 == 0) {
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"IFS_CLM Basic-Trigger 960ms: {1}\n")
      ;
      uVar5 = uVar5 + iVar1;
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                         "IFS_CLM Adv-Trigger: {2} {App:3 for dbg} {LV:1~4} {0~2096ms} {th_shift}\n"
                        );
        uVar5 = uVar5 + iVar1;
        if (uVar5 < uVar6) {
          iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"IFS_CLM Get Result: {100}\n");
          uVar5 = uVar5 + iVar1;
        }
      }
    }
    goto LAB_000e7192;
  }
  if (local_78 == 100) {
    phydm_ifs_clm_get_result(param_1);
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                       "ECLM_Rpt[%d]: \nTx = %d \nEDCCA_exclude_CCA = %d\n",
                       (uint)*(byte *)(param_1 + 0x61e9),(uint)*(ushort *)(param_1 + 0x61ea),
                       (uint)*(ushort *)(param_1 + 0x61ec));
      uVar5 = uVar5 + iVar1;
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[FA_cnt] {CCK, OFDM} = {%d, %d}\n"
                         ,(uint)*(ushort *)(param_1 + 0x61f2),(uint)*(ushort *)(param_1 + 0x61ee));
        uVar5 = uVar5 + iVar1;
        if (uVar5 < uVar6) {
          iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                           "[CCA_exclude_FA_cnt] {CCK, OFDM} = {%d, %d}\n",
                           (uint)*(ushort *)(param_1 + 0x61f4),(uint)*(ushort *)(param_1 + 0x61f0));
          uVar5 = uVar5 + iVar1;
          if (uVar5 < uVar6) {
            iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"CCATotal = %d\n",
                             (uint)*(ushort *)(param_1 + 0x61fa));
            uVar5 = uVar5 + iVar1;
            if (uVar5 < uVar6) {
              iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"Time:[his, avg, avg_cca]\n")
              ;
              uVar5 = uVar5 + iVar1;
            }
          }
        }
      }
    }
    iVar1 = 1;
    do {
      if (uVar5 < uVar6) {
        iVar2 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"T%d:[%d, %d, %d]\n",iVar1,
                         (uint)*(byte *)(param_1 + 0x61f5 + iVar1),
                         (uint)*(ushort *)(param_1 + 0x61fa + iVar1 * 2),
                         (uint)*(ushort *)(param_1 + 0x6202 + iVar1 * 2));
        uVar5 = uVar5 + iVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 5);
    phydm_ifs_clm_get_utility(param_1);
    *(undefined1 *)(param_1 + 0x61e7) = 0;
    goto LAB_000e7192;
  }
  *(undefined1 *)(param_1 + 0x61e7) = 1;
  if (local_78 == 1) {
    local_4c = 3;
    local_48 = 4;
    local_40 = 0x3c0;
    local_2a = 0;
    if (uVar6 <= uVar5) goto LAB_000e721e;
    param1 = uVar6 - uVar5;
    iVar1 = 0;
    local_6c = 0x3c0;
    pcVar3 = "-";
LAB_000e73a8:
    iVar1 = snprintf((char *)(param_4 + uVar5),param1,"app=%d, lv=%d, time=%d ms, th_shift=%s%d\n",
                     local_4c,local_48,local_6c,pcVar3,iVar1);
    uVar5 = uVar5 + iVar1;
    iVar1 = phydm_ifs_clm_mntr_set(param_1,&local_4c);
    if (iVar1 != 0) {
LAB_000e722c:
      phydm_ifs_clm_trigger(param_1);
    }
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x61e9));
      uVar5 = uVar5 + iVar1;
    }
  }
  else {
    local_4c = local_74;
    local_48 = local_70;
    local_40 = (undefined2)local_6c;
    iVar1 = (int)local_68;
    local_2a = local_68;
    if (uVar5 < uVar6) {
      param1 = uVar6 - uVar5;
      local_6c = local_6c & 0xffff;
      pcVar3 = "+";
      if (iVar1 < 1) {
        pcVar3 = "-";
      }
      goto LAB_000e73a8;
    }
LAB_000e721e:
    iVar1 = phydm_ifs_clm_mntr_set(param_1,&local_4c);
    if (iVar1 != 0) goto LAB_000e722c;
  }
  iVar1 = 1;
  do {
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"IFS_CLM_th%d[High Low] : [%d %d]\n",
                       iVar1,(uint)*(ushort *)(param_1 + 0x61dc + iVar1 * 2),
                       (uint)*(ushort *)(param_1 + 0x61d4 + iVar1 * 2));
      uVar5 = uVar5 + iVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
LAB_000e7192:
  *param_3 = uVar5;
  *param_5 = uVar6;
  return;
}
