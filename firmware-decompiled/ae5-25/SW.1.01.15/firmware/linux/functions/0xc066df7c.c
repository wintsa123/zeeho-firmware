// 功能：TIME_WAIT 状态收包处理：解析选项并检查时间戳，按 SYN/ACK/FIN 及序号决定重开连接、重置 TIME_WAIT 定时器、丢弃或快速回收，返回处置动作。
// 名称：tcp_timewait_state_process
// 地址：0xc066df7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066e0ae) */
/* WARNING: Removing unreachable block (ram,0xc066e1ca) */
/* WARNING: Removing unreachable block (ram,0xc066e1d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tcp_timewait_state_process(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte bStack_20;

  bStack_20 = bStack_20 & 0xfe;
  if (((*(byte *)(param_3 + 0xc) < 0x60) || (*(int *)(param_1 + 0xa8) == 0)) ||
     (tcp_parse_options(param_2,&iStack_30,0), -1 < (int)((uint)bStack_20 << 0x1f))) {
LAB_c066dfa2:
    iVar6 = *(int *)(param_2 + 0x18);
    iVar7 = *(int *)(param_1 + 0x60);
    if (*(char *)(param_1 + 0x74) == '\x05') {
      iVar5 = *(int *)(param_2 + 0x1c);
      if (((iVar6 == iVar7) ||
          ((iVar3 = *(int *)(param_1 + 0x98) + iVar7, iVar7 - iVar5 < 0 && (iVar6 - iVar3 < 0)))) ||
         (iVar6 == iVar3 && iVar6 == iVar5)) {
        uVar4 = (uint)*(byte *)(param_3 + 0xd);
        if ((int)(uVar4 << 0x1d) < 0) goto LAB_c066e0e2;
        if (((int)(uVar4 << 0x1e) < 0) && (-1 < iVar6 - iVar7)) {
          return 1;
        }
        if ((int)(uVar4 << 0x1b) < 0) {
          iVar3 = iVar6 - iVar5;
          if (iVar6 != iVar5) {
            iVar3 = iVar7 - iVar5;
          }
          if (iVar3 < 0 != (iVar6 == iVar5 && SBORROW4(iVar6,iVar5))) {
            if (-1 < (int)(uVar4 << 0x1f)) {
              return 1;
            }
            if (iVar5 != iVar7 + 1) {
              return 1;
            }
            *(undefined1 *)(param_1 + 0x74) = 6;
            *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x1c);
            if ((int)((uint)bStack_20 << 0x1f) < 0) {
              uVar2 = get_seconds();
              *(undefined4 *)(param_1 + 0xa8) = uVar2;
              *(int *)(param_1 + 0xa0) = iStack_28;
            }
            __inet_twsk_schedule(param_1,6000,1);
            return 2;
          }
        }
        goto LAB_c066e01a;
      }
      goto LAB_c066e040;
    }
    if (iVar6 == iVar7) {
      if (iVar6 == *(int *)(param_2 + 0x1c)) {
        if (-1 < (int)((uint)*(byte *)(param_3 + 0xd) << 0x1d)) {
          __inet_twsk_schedule(param_1,6000,1);
          if ((int)((uint)bStack_20 << 0x1f) < 0) {
            *(int *)(param_1 + 0xa0) = iStack_28;
            uVar2 = get_seconds();
            *(undefined4 *)(param_1 + 0xa8) = uVar2;
          }
          goto LAB_c066e01a;
        }
LAB_c066e0e2:
        inet_twsk_deschedule_put(param_1);
        return 0;
      }
      uVar4 = (uint)*(byte *)(param_3 + 0xd);
      if ((int)(uVar4 << 0x1d) < 0) goto LAB_c066e0e2;
      if ((uVar4 & 0x16) == 2) goto LAB_c066e172;
    }
    else {
      uVar4 = (uint)*(byte *)(param_3 + 0xd);
      if ((uVar4 & 0x16) == 2) {
        if (iVar7 - iVar6 < 0) goto LAB_c066e18a;
LAB_c066e172:
        if (((int)((uint)bStack_20 << 0x1f) < 0) && (*(int *)(param_1 + 0xa0) - iStack_28 < 0)) {
LAB_c066e18a:
          iVar6 = *(int *)(param_1 + 0x68) + 0x10001;
          if (iVar6 == 0) {
            iVar6 = 1;
          }
          *(int *)(param_2 + 0x20) = iVar6;
          return 3;
        }
      }
      if ((uVar4 & 4) != 0) goto LAB_c066e01a;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
LAB_c066dfca:
      __inet_twsk_schedule(param_1,6000,1);
    }
    iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x70,param_1 + 0xa4);
  }
  else {
    iStack_2c = *(int *)(param_1 + 0xa0);
    iStack_24 = iStack_24 - *(int *)(param_1 + 0x9c);
    iStack_30 = *(int *)(param_1 + 0xa8);
    if (iStack_2c - iStack_28 < 1) goto LAB_c066dfa2;
    bVar1 = *(byte *)(param_3 + 0xd);
    uVar4 = get_seconds();
    if (((iStack_30 + 0x1fa400U <= uVar4) || (iStack_2c == 0)) ||
       (((int)((uint)bVar1 << 0x1d) < 0 && (uVar4 = get_seconds(), iStack_30 + 0x3cU <= uVar4))))
    goto LAB_c066dfa2;
    if (*(char *)(param_1 + 0x74) != '\x05') {
      _DAT_00000040 = _DAT_00000040 + 1;
      if ((int)((uint)*(byte *)(param_3 + 0xd) << 0x1d) < 0) goto LAB_c066e01a;
      goto LAB_c066dfca;
    }
LAB_c066e040:
    iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x6f,param_1 + 0xa4);
  }
  if (iVar6 == 0) {
    return 2;
  }
LAB_c066e01a:
  inet_twsk_put(param_1);
  return 0;
}
