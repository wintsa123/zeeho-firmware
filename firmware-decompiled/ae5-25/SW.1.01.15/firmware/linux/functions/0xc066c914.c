// 功能：处理 TCP 收到的 ICMP 错误：校验 ICMP 头与 TCP 序号落在发送窗口，查找并锁定对应套接字；对 SYN_SENT 处理连接拒绝、PMTU 缩减、重传定时器调整与错误上报，必要时唤醒/销毁套接字。
// 名称：tcp_v4_err
// 地址：0xc066c914
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_v4_err(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  _STACK *p_Var4;
  int extraout_r2;
  int iVar5;
  _func_290 *p_Var6;
  code *pcVar7;
  _STACK *p_Var8;
  char **ppcVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  char **ppcVar13;
  uint uVar14;
  bool bVar15;

  pbVar12 = *(byte **)(param_1 + 0xa8);
  uVar10 = *pbVar12 & 0xf;
  cVar1 = *(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  uVar14 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
  uVar2 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if ((uVar2 == 0) || (iVar3 = *(int *)(uVar2 + 0x60), iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  p_Var4 = (_STACK *)
           __inet_lookup_established
                     (&DAT_c082e2c8,&DAT_c084d184,*(undefined4 *)(pbVar12 + 0x10),
                      *(undefined2 *)(pbVar12 + uVar10 * 4 + 2),*(undefined4 *)(pbVar12 + 0xc),
                      *(ushort *)(pbVar12 + uVar10 * 4) << 8 |
                      *(ushort *)(pbVar12 + uVar10 * 4) >> 8,iVar3);
  if (p_Var4 == (_STACK *)0x0) {
    _DAT_00000008 = _DAT_00000008 + 1;
    return;
  }
  if (*(char *)((int)&p_Var4->comp + 2) == '\x06') {
    inet_twsk_put();
    return;
  }
  uVar2 = *(uint *)(pbVar12 + uVar10 * 4 + 4);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (*(char *)((int)&p_Var4->comp + 2) == '\f') {
    tcp_req_err(p_Var4);
    return;
  }
  iVar3 = p_Var4[5].num_alloc;
  if (iVar3 != 0) {
    iVar5 = extraout_r2;
    if (uVar14 != 4 || cVar1 != '\x03') {
      iVar5 = 0;
      iVar3 = _DAT_00000024 + 1;
    }
    if (uVar14 != 4 || cVar1 != '\x03') {
      *(int *)(iVar5 + 0x24) = iVar3;
    }
  }
  if (*(char *)((int)&p_Var4->comp + 2) == '\a') goto switchD_c066c9e8_caseD_4;
  if (pbVar12[8] < *(byte *)((int)&p_Var4[0x18].num + 1)) {
    _DAT_00000134 = _DAT_00000134 + 1;
    goto LAB_c066ca1e;
  }
  p_Var6 = p_Var4[0x46].comp;
  if (p_Var6 == (_func_290 *)0x0) {
    iVar3 = p_Var4[0x2e].num;
  }
  else {
    iVar3 = *(int *)(p_Var6 + 0xd4);
  }
  if ((*(char *)((int)&p_Var4->comp + 2) != '\n') &&
     ((uint)(p_Var4[0x2d].num - iVar3) < uVar2 - iVar3)) {
    iRam00000020 = iRam00000020 + 1;
    goto LAB_c066ca1e;
  }
  switch(cVar1) {
  case '\x03':
    if (0xf < uVar14) goto switchD_c066c9e8_caseD_4;
    if (uVar14 == 4) {
      if (*(char *)((int)&p_Var4->comp + 2) != '\n') {
        iVar3 = p_Var4[5].num_alloc;
        p_Var4[0x46].sorted = param_2;
        if (iVar3 != 0) {
          disableIRQinterrupts();
          uVar2 = p_Var4[0x2f].num_alloc;
          p_Var4[0x2f].num_alloc = uVar2 | 0x20;
          p_Var8 = p_Var4 + 5;
          if ((uVar2 & 0x20) == 0) {
            HintPreloadData(p_Var8);
            do {
              ExclusiveAccess(p_Var8);
              bVar15 = (bool)hasExclusiveAccess(p_Var8);
            } while (!bVar15);
            p_Var8->num = p_Var8->num + 1;
          }
          break;
        }
        if (-1 < (0x480 >> *(sbyte *)((int)&p_Var4->comp + 2)) << 0x1f) {
          tcp_v4_mtu_reduced_part_0(p_Var4);
          break;
        }
      }
      goto switchD_c066c9e8_caseD_4;
    }
    ppcVar9 = *(char ***)(&DAT_c06f9d50 + uVar14 * 8);
    if ((((1 < uVar14) || (uVar2 != p_Var4[0x2e].num)) ||
        (*(char *)((int)&p_Var4[0x24].data + 1) == '\0')) ||
       (cVar1 = *(char *)((int)&p_Var4[0x24].data + 3), cVar1 == '\0')) goto LAB_c066c9f8;
    if (p_Var6 != (_func_290 *)0x0) {
      if (*(byte *)((int)&p_Var4->comp + 2) - 2 < 2) goto LAB_c066caa6;
      goto LAB_c066ca00;
    }
    if (p_Var4[5].num_alloc != 0) {
      if (*(byte *)((int)&p_Var4->comp + 2) - 2 < 2) goto LAB_c066cb5c;
      goto LAB_c066caea;
    }
    puVar11 = (undefined1 *)p_Var4[10].num_alloc;
    if ((puVar11 != (undefined1 *)0x0) && ((int *)puVar11 != &p_Var4[10].num_alloc)) {
      p_Var6 = p_Var4[0x33].comp;
      *(char *)((int)&p_Var4[0x24].data + 3) = cVar1 + -1;
      if (p_Var6 == (_func_290 *)0x0) {
        uVar2 = 100;
      }
      else {
        uVar2 = __usecs_to_jiffies(p_Var4[0x34].sorted + ((uint)p_Var6 >> 3));
      }
      uVar10 = (uint)*(byte *)((int)&p_Var4[0x24].data + 3);
      iVar3 = uVar2 << (uVar10 - 0x20 & 0xff);
      uVar14 = uVar2 >> (0x20 - uVar10 & 0xff);
      ppcVar13 = (char **)(uVar2 << uVar10);
      bVar15 = iVar3 == 0 && uVar14 == 0;
      if (iVar3 == 0 && uVar14 == 0) {
        bVar15 = ppcVar13 < (char **)0x2ee1;
      }
      if (!bVar15) {
        ppcVar13 = (char **)0x2ee0;
      }
      p_Var4[0x23].data = ppcVar13;
      if (ppcVar13 < (char **)(-30000 - *(int *)(puVar11 + 0xc))) {
        uVar2 = 0;
      }
      else {
        uVar2 = (int)ppcVar13 - (-30000 - *(int *)(puVar11 + 0xc));
      }
      if (uVar2 == 0) {
        tcp_retransmit_timer(p_Var4);
      }
      else {
        *(undefined1 *)((int)&p_Var4[0x24].data + 2) = 1;
        if (uVar2 < 0x2ee1) {
          iVar3 = uVar2 - 30000;
        }
        else {
          iVar3 = -18000;
        }
        p_Var4[0x20].num_alloc = iVar3;
        sk_reset_timer(p_Var4,&p_Var4[0x20].comp);
      }
LAB_c066cc60:
      if (1 < *(byte *)((int)&p_Var4->comp + 2) - 2) goto LAB_c066ca00;
      goto LAB_c066caae;
    }
    if (DAT_c083482d == '\0') {
      DAT_c083482d = '\x01';
      warn_slowpath_null("net/ipv4/tcp_ipv4.c",0x1d4);
      goto LAB_c066cc60;
    }
    if (1 < *(byte *)((int)&p_Var4->comp + 2) - 2) goto LAB_c066ca06;
    goto LAB_c066cab4;
  case '\x05':
    if ((p_Var4[5].num_alloc == 0) && (iVar3 = __sk_dst_check(p_Var4), iVar3 != 0)) {
      (**(code **)(*(int *)(iVar3 + 0x10) + 0x30))(iVar3,p_Var4,param_1);
      break;
    }
  default:
switchD_c066c9e8_caseD_4:
    break;
  case '\v':
    ppcVar9 = (char **)0x71;
    goto LAB_c066c9f8;
  case '\f':
    ppcVar9 = (char **)0x47;
LAB_c066c9f8:
    if (*(byte *)((int)&p_Var4->comp + 2) - 2 < 2) {
      if (p_Var6 != (_func_290 *)0x0) {
LAB_c066caa6:
        if (*(int *)(p_Var6 + 0x98) == 0) goto LAB_c066ca00;
      }
LAB_c066caae:
      if (p_Var4[5].num_alloc == 0) {
LAB_c066cab4:
        pcVar7 = (code *)p_Var4[0x15].num_alloc;
        p_Var4[0xf].num = (int)ppcVar9;
        (*pcVar7)(p_Var4);
        tcp_done(p_Var4);
      }
      else {
LAB_c066cb5c:
        p_Var4[0xf].data = ppcVar9;
      }
      break;
    }
LAB_c066ca00:
    if (p_Var4[5].num_alloc == 0) {
LAB_c066ca06:
      if ((int)((uint)*(byte *)&p_Var4[0x18].data << 0x1f) < 0) {
        pcVar7 = (code *)p_Var4[0x15].num_alloc;
        p_Var4[0xf].num = (int)ppcVar9;
        (*pcVar7)(p_Var4);
        goto switchD_c066c9e8_caseD_4;
      }
    }
LAB_c066caea:
    p_Var4[0xf].data = ppcVar9;
  }
LAB_c066ca1e:
  p_Var8 = p_Var4 + 5;
  HintPreloadData(p_Var8);
  do {
    ExclusiveAccess(p_Var8);
    iVar3 = p_Var8->num + -1;
    bVar15 = (bool)hasExclusiveAccess(p_Var8);
  } while (!bVar15);
  p_Var8->num = iVar3;
  if (iVar3 == 0) {
    sk_free(p_Var4);
    return;
  }
  return;
}
