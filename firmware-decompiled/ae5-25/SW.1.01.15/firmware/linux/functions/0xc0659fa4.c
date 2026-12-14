// 功能：为主动连接选择并绑定临时端口：确定本地端口范围，按偏移扫描候选端口，检查绑定冲突与时间等待套接字，找到后建桶并插入 ehash，失败则回退。
// 名称：__inet_hash_connect
// 地址：0xc0659fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065a092) */
/* WARNING: Removing unreachable block (ram,0xc065a0a0) */
/* WARNING: Removing unreachable block (ram,0xc065a0a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __inet_hash_connect(int param_1,int param_2,int param_3,code *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  uint extraout_r1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  code *pcStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  sVar1 = *(short *)(param_2 + 0xe);
  iVar11 = *(int *)(param_1 + 4);
  iStack_34 = 0;
  pcStack_50 = param_4;
  if (sVar1 == 0) {
    inet_get_local_port_range(&DAT_c082e2c8,&iStack_30,aiStack_2c);
    iVar2 = iStack_30;
    aiStack_2c[0] = aiStack_2c[0] + 1;
    uVar10 = aiStack_2c[0] - iStack_30;
    if (1 < uVar10) {
      uVar10 = uVar10 & 0xfffffffe;
    }
    __aeabi_uidivmod(_DAT_c084d164 + param_3,uVar10);
    uStack_44 = extraout_r1 & 0xfffffffe;
    uStack_48 = (uint)&pcStack_50 & 0xffffe000;
    iStack_40 = param_1;
    while (uVar9 = iVar2 + uStack_44, uVar10 != 0) {
      uVar12 = 0;
      iStack_4c = param_2;
      do {
        iVar2 = iStack_4c;
        if (aiStack_2c[0] <= (int)uVar9) {
          uVar9 = uVar9 - uVar10;
        }
        uVar6 = uVar9 & 0xffff;
        iVar4 = *(int *)(iVar11 + 0x10);
        uVar7 = uVar9 & 0xffff & *(int *)(iVar11 + 0x14) - 1U;
        *(int *)(uStack_48 + 4) = *(int *)(uStack_48 + 4) + 0x200;
        iVar8 = *(int *)(iVar4 + uVar7 * 4);
        while( true ) {
          if ((iVar8 == 0) || (puVar5 = (ushort *)(iVar8 + -0xc), puVar5 == (ushort *)0x0)) {
            puVar5 = (ushort *)
                     inet_bind_bucket_create
                               (*(undefined4 *)(iVar11 + 0x18),&DAT_c082e2c8,iVar4 + uVar7 * 4,uVar6
                               );
            if (puVar5 == (ushort *)0x0) {
              __local_bh_enable_ip(0xc065a20a,0x200);
              return 0xfffffff4;
            }
            puVar5[1] = 0xffff;
            goto LAB_c065a176;
          }
          if (*puVar5 == uVar9) break;
          iVar8 = *(int *)(puVar5 + 6);
        }
        if (((char)puVar5[1] < '\0') && (*(char *)(iVar8 + -9) < '\0')) {
          uStack_3c = uVar6;
          if (*(int *)(puVar5 + 10) == 0) {
            warn_slowpath_null("net/ipv4/inet_hashtables.c",0x259);
          }
          iVar2 = (*pcStack_50)(iStack_40,iStack_4c,uStack_3c,&iStack_34);
          if (iVar2 == 0) {
            uVar6 = uStack_3c;
            iVar2 = iStack_4c;
LAB_c065a176:
            *(short *)(iVar2 + 0xe) = (short)uVar6;
            iVar8 = *(int *)(puVar5 + 10);
            _DAT_c084d164 = _DAT_c084d164 + 2 + uVar12;
            *(int *)(iVar2 + 0x18) = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = iVar2 + 0x18;
            }
            *(int *)(puVar5 + 10) = iVar2 + 0x18;
            *(ushort **)(iVar2 + 0x1c) = puVar5 + 10;
            *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
            *(ushort **)(iVar2 + 0x288) = puVar5;
            if (*(int *)(iVar2 + 0x58) == 0) {
              *(ushort *)(iVar2 + 0x1d4) =
                   (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
              inet_ehash_nolisten(iVar2,iStack_34);
            }
            if (iStack_34 != 0) {
              inet_twsk_bind_unhash(iStack_34,iVar11);
            }
            if (iStack_34 != 0) {
              inet_twsk_deschedule_put();
            }
            __local_bh_enable_ip(0xc065a1b8,0x200);
            return 0;
          }
        }
        __local_bh_enable_ip(0xc065a142,0x200);
        _cond_resched();
        uVar12 = uVar12 + 2;
        uVar9 = uVar9 + 2;
      } while (uVar12 < uVar10);
      uStack_44 = uStack_44 + 1;
      if (uVar10 < 2) {
        uVar9 = 0;
      }
      else {
        uVar9 = uStack_44 & 1;
      }
      if (uVar9 == 0) break;
      iVar2 = iStack_30;
      param_2 = iStack_4c;
    }
    uVar3 = 0xffffff9d;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x288);
    *(int *)(((uint)&pcStack_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&pcStack_50 & 0xffffe000) + 4) + 0x200;
    iVar11 = 0;
    if (*(int *)(iVar2 + 0x14) != 0) {
      iVar11 = *(int *)(iVar2 + 0x14) + -0x54;
    }
    if ((param_2 == iVar11) && (*(int *)(param_2 + 0x18) == 0)) {
      inet_ehash_nolisten(param_2,0);
      __local_bh_enable_ip(0xc065a004,0x200);
      uVar3 = 0;
    }
    else {
      uVar3 = (*param_4)(param_1,param_2,sVar1,0);
      __local_bh_enable_ip(0xc0659fde,0x200);
    }
  }
  return uVar3;
}
