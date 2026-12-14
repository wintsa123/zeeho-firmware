// 功能：实现 phydm_edcca_clm_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_edcca_clm_get_result，使用字符串 "%d"，并访问全局量 LAB_000e835a，根据条件分支处理。
// 名称：phydm_edcca_clm_dbg
// 地址：0xe82d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_clm_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *__s;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  uVar3 = *param_3;
  uVar4 = *param_5;
  local_5c = 0;
  local_58 = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x1340000) == 0) {
    return;
  }
  piVar2 = &local_54;
  __s = (char *)(param_2 + 0x10);
  do {
    if (__s != (char *)0x0) {
      sscanf(__s,"%d",piVar2);
    }
    __s = __s + 0x10;
    piVar2 = piVar2 + 1;
  } while (__s != (char *)(param_2 + 0x50));
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                       "EDCCA_CLM Basic-Trigger 262ms: {1}\n");
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "EDCCA_CLM Adv-Trigger 262ms: {2} {app} {LV}\n");
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"EDCCA_CLM Get Result: {100}\n");
          uVar3 = uVar3 + iVar1;
        }
      }
    }
    goto LAB_000e835a;
  }
  if (local_54 == 100) {
    iVar1 = phydm_edcca_clm_get_result(param_1);
    if (iVar1 != 0) {
      phydm_edcca_clm_get_utility(param_1);
    }
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"edcca_clm_rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x621f));
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "edcca_clm_ratio:((%d percent)) = (%d us/ 262140 us)\n",
                         (uint)*(byte *)(param_1 + 0x621e),(uint)*(ushort *)(param_1 + 0x621c) << 2)
        ;
        uVar3 = uVar3 + iVar1;
      }
    }
    *(undefined1 *)(param_1 + 0x6218) = 0;
    goto LAB_000e835a;
  }
  *(undefined1 *)(param_1 + 0x6218) = 1;
  if (local_54 == 1) {
    local_5c = 2;
    local_58 = 4;
  }
  else if (local_54 == 2) {
    local_5c = local_50;
    local_58 = local_4c;
  }
  if (uVar3 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"app=%d, lv=%d\n",local_5c,local_58);
    uVar3 = uVar3 + iVar1;
    iVar1 = phydm_edcca_clm_mntr_set(param_1,&local_5c);
    if (iVar1 == 1) goto LAB_000e83e8;
  }
  else {
    iVar1 = phydm_edcca_clm_mntr_set(param_1,&local_5c);
    if (iVar1 != 1) goto LAB_000e835a;
LAB_000e83e8:
    phydm_edcca_clm_trigger(param_1);
  }
  if (uVar3 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"edcca_clm_rpt_stamp=%d\n",
                     (uint)*(byte *)(param_1 + 0x621f));
    uVar3 = uVar3 + iVar1;
  }
LAB_000e835a:
  *param_3 = uVar3;
  *param_5 = uVar4;
  return;
}
