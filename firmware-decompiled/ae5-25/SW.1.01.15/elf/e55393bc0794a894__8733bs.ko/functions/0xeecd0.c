// 功能：实现 phydm_pmac_tx_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、odm_memory_set，使用字符串 "%d"，并访问全局量 LAB_000eed50，根据条件分支处理。
// 名称：phydm_pmac_tx_dbg
// 地址：0xeecd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_pmac_tx_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint param3;
  uint uVar2;
  byte bVar3;
  char *__s;
  uint uVar4;
  char *pcVar5;
  undefined1 auStack_c8 [4];
  char local_c4 [4];
  uint local_c0;
  char local_9f [64];
  char local_5f [4];
  char local_5b;
  undefined1 local_5a;
  byte local_59;
  undefined1 local_58;
  undefined2 local_56;
  uint local_54;
  undefined4 local_50;
  undefined2 local_4a;
  undefined1 local_48;
  undefined1 local_47;
  byte local_46;
  undefined2 local_44;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;

  local_5f[0] = '-';
  local_5f[1] = 'h';
  local_5f[2] = 0;
  local_9f[0] = '\0';
  local_9f[1] = '\0';
  memset(local_9f + 2,0,0x3e);
  memset(auStack_c8,0,0x28);
  uVar2 = *param_3;
  uVar4 = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",auStack_c8);
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    return;
  }
  iVar1 = strcmp((char *)(param_2 + 0x10),local_5f);
  if (iVar1 == 0) {
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                       "[pmac_tx] basic : {1} {rate_idx}(only 1M & 6M) {count}\n");
      uVar2 = uVar2 + iVar1;
    }
    goto LAB_000eed50;
  }
  __s = (char *)(param_2 + 0x20);
  pcVar5 = local_c4;
  do {
    if (__s != (char *)0x0) {
      sscanf(__s,"%d",pcVar5);
    }
    __s = __s + 0x10;
    pcVar5 = pcVar5 + 4;
  } while (__s != (char *)(param_2 + 0x80));
  odm_memory_set(param_1,local_5f + 3,0,0x34);
  local_5f[3] = local_5f[3] & 0xf1U | 3;
  bVar3 = local_59 & 0xe1;
  local_5a = 0;
  local_58 = 0;
  local_56 = 2000;
  local_5b = local_c4[0];
  local_54 = local_c0;
  if (local_c4[0] == '\0') {
    local_48 = 10;
    local_47 = 0;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      local_46 = local_46 | 1;
      local_50 = 1000;
    }
    local_44 = 8000;
    local_42 = 0x60;
    local_41 = 0x8e;
    local_4a = 0xf3a0;
    local_59 = local_59 & 0xe0;
  }
  else {
    local_59 = bVar3;
    if (local_c4[0] == '\x04') {
      local_40 = 0xb;
      local_3f = 0x7d;
      local_3e = 2;
    }
  }
  phydm_print_rate_2_buff(param_1,local_c4[0],local_9f,0x40);
  if (uVar2 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                     "rate=%s, count=%d, pkt_interval=500(us), length=1000(bytes)\n",local_9f,
                     local_54);
    uVar2 = uVar2 + iVar1;
    iVar1 = phydm_stop_ic_trx(param_1,1);
    if (iVar1 == 0) {
      if (uVar2 < uVar4) {
        snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                 "check trx idle failed, please try again.\n");
        return;
      }
      return;
    }
    phydm_reset_bb_hw_cnt(param_1);
    phydm_set_pmac_tx_jgr3(param_1,local_5f + 3,0);
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                       "pmac_tx enabled, please wait for tx_cnt = %d\n",local_54);
      uVar2 = uVar2 + iVar1;
    }
  }
  else {
    iVar1 = phydm_stop_ic_trx(param_1,1);
    if (iVar1 == 0) {
      return;
    }
    phydm_reset_bb_hw_cnt(param_1);
    phydm_set_pmac_tx_jgr3(param_1,local_5f + 3,0);
  }
  bVar3 = 0;
  while( true ) {
    iVar1 = phydm_is_cck_rate(param_1,local_5b);
    if (iVar1 == 0) {
      param3 = odm_get_bb_reg(param_1,0x2de0,0xffff);
    }
    else {
      param3 = odm_get_bb_reg(param_1,0x2de4,0xffff);
    }
    if (9 < bVar3 || local_54 <= param3) break;
    ODM_delay_ms(100);
    bVar3 = bVar3 + 1;
  }
  if (param3 < local_54) {
    if (uVar4 <= uVar2) goto LAB_000eef5a;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,"polling time out(1s), tx_cnt = %d\n",
                     param3);
LAB_000eef98:
    uVar2 = uVar2 + iVar1;
    local_5f[3] = local_5f[3] & 0xfe;
    phydm_set_pmac_tx(param_1,local_5f + 3,0);
    phydm_set_tmac_tx(param_1);
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                       "Stop pmac_tx and turn on true mac mode.\n");
      uVar2 = uVar2 + iVar1;
    }
  }
  else {
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,"pmac_tx finished, poll_cnt = %d\n",
                       (uint)bVar3);
      goto LAB_000eef98;
    }
LAB_000eef5a:
    local_5f[3] = local_5f[3] & 0xfe;
    phydm_set_pmac_tx(param_1,local_5f + 3,0);
    phydm_set_tmac_tx(param_1);
  }
  phydm_stop_ic_trx(param_1,2);
LAB_000eed50:
  *param_3 = uVar2;
  *param_5 = uVar4;
  return;
}
