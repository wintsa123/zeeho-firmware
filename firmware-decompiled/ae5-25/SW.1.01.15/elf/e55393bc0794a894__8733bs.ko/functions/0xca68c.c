// 功能：实现 phydm_set_txagc_dbg：设置、写入或发送数据；调用 memset、sscanf、strcmp、snprintf、D，使用字符串 "%x"，根据条件分支处理，包含循环遍历。
// 名称：phydm_set_txagc_dbg
// 地址：0xca68c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_txagc_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *__s;
  int *piVar2;
  char local_5b [3];
  int local_58 [3];
  undefined1 auStack_4c [28];
  uint local_30;
  uint local_2c [2];

  local_2c[0] = *param_3;
  local_30 = *param_5;
  memset(local_58,0,0x28);
  local_5b[0] = '-';
  local_5b[1] = 'h';
  local_5b[2] = 0;
  piVar2 = local_58;
  __s = (char *)(param_2 + 0x10);
  do {
    sscanf(__s,"%x",piVar2);
    __s = __s + 0x10;
    piVar2 = piVar2 + 1;
  } while (__s != (char *)(param_2 + 0x60));
  iVar1 = strcmp((char *)(param_2 + 0x10),local_5b);
  if (iVar1 == 0) {
    if (local_2c[0] < local_30) {
      iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                       "{Dis:0, En:1} {pathA~D(0~3)} {rate_idx(Hex), All_rate:0xff} {txagc_idx (Hex)}\n"
                      );
      local_2c[0] = iVar1 + local_2c[0];
      if (local_2c[0] < local_30) {
        iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                         "{Pwr Shift(All rate):2} {pathA~D(0~3)} {0:-, 1:+} {Pwr Offset(Hex)}\n");
        local_2c[0] = iVar1 + local_2c[0];
        if (local_2c[0] < local_30) {
          iVar1 = snprintf((char *)(param_4 + local_2c[0]),local_30 - local_2c[0],
                           "{reset all rate ref/diff to 0x0:0xff}\n");
          local_2c[0] = local_2c[0] + iVar1;
        }
      }
    }
  }
  else if (local_58[0] == 0) {
    *(undefined1 *)(param_1 + 0x11ac) = 0;
    if (local_2c[0] < local_30) {
      iVar1 = snprintf((char *)(param_4 + local_2c[0]),local_30 - local_2c[0],
                       "Disable API debug mode\n");
      local_2c[0] = local_2c[0] + iVar1;
    }
  }
  else if (local_58[0] == 1) {
    *(undefined1 *)(param_1 + 0x11ac) = 0;
    phydm_set_txagc(param_1,local_58,local_2c,param_4,&local_30);
    *(undefined1 *)(param_1 + 0x11ac) = 1;
  }
  else if (local_58[0] == 2) {
    sscanf((char *)(param_2 + 0x40),"%x",auStack_4c);
    *(undefined1 *)(param_1 + 0x11ac) = 0;
    phydm_shift_txagc(param_1,local_58,local_2c,param_4,&local_30);
    *(undefined1 *)(param_1 + 0x11ac) = 1;
  }
  else if (local_58[0] == 0xff) {
    *(undefined1 *)(param_1 + 0x11ac) = 0;
    phydm_reset_txagc(param_1);
    *(undefined1 *)(param_1 + 0x11ac) = 1;
  }
  *param_3 = local_2c[0];
  *param_5 = local_30;
  return;
}
