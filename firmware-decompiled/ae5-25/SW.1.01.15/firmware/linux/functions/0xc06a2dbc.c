// 功能：处理 RTM_SETLINK 的 AF_INET6 属性：解析并应用接口 IPv6 参数（如地址生成模式、RA 参数），必要时重启 RS 并通知接口信息。
// 名称：inet6_set_link_af
// 地址：0xc06a2dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_set_link_af(int param_1,ushort *param_2)

{
  code *pcVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined4 auStack_68 [3];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [28];
  int iStack_30;
  int iStack_2c;

  piVar9 = *(int **)(param_1 + 0x1c4);
  if (piVar9 == (int *)0x0) {
    return 0xffffff9f;
  }
  auStack_68[0] = 0;
  iVar5 = nla_parse(auStack_4c,8,param_2 + 2,*param_2 - 4);
  if (iVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06a2fc6);
    (*pcVar1)();
  }
  if (iStack_30 == 0) {
    uVar6 = 0xffffffea;
  }
  else {
    iVar11 = *piVar9;
    iVar5 = rtnl_is_locked();
    if (iVar5 == 0) {
      printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x1418);
      dump_stack();
    }
    if (iStack_30 == -4) {
      return 0xffffffea;
    }
    if ((*(uint *)(iVar11 + 0x140) & 0x88) != 0) {
      return 0xffffffea;
    }
    if (piVar9[0x2a] == 0) {
      bVar13 = piVar9[0x2d] != 0;
    }
    else {
      bVar13 = piVar9[0x2d] == 2;
    }
    if (!bVar13) {
      return 0xffffffea;
    }
    if (piVar9[0x31] == 0) {
      return 0xffffffea;
    }
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    iVar5 = *(int *)(iStack_30 + 0x10);
    piVar9[0x27] = *(int *)(iStack_30 + 0xc);
    piVar9[0x28] = iVar5;
    __local_bh_enable_ip(0xc06a2e32,0x200);
    if ((((((*(int *)(iStack_30 + 4) == 0 && *(int *)(iStack_30 + 8) == 0) &&
           *(int *)(iStack_30 + 0xc) == 0) && *(int *)(iStack_30 + 0x10) == 0) ||
         (piVar9[0x1f] != 0)) || (-1 < piVar9[0x1e])) ||
       (iVar5 = ipv6_get_lladdr(iVar11,auStack_5c,0x44), iVar5 != 0)) {
      *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    }
    else {
      ndisc_send_rs(iVar11,auStack_5c,&DAT_c06fd0c4);
      *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
      uVar10 = piVar9[0x32];
      piVar9[0x1e] = piVar9[0x1e] | 0x10;
      uVar7 = prandom_u32();
      *(undefined1 *)(piVar9 + 0x62) = 1;
      uVar7 = uVar7 % 0x30d41 + 900000;
      uVar3 = (ulonglong)uVar7 * (ulonglong)uVar10;
      uVar10 = uVar7 * ((int)uVar10 >> 0x1f) + (int)(uVar3 >> 0x20);
      uVar3 = (uVar3 & 0xffffffff) * 0x431bde82 + ((uVar3 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar7 = (uint)(uVar3 >> 0x20);
      uVar12 = (uint)((ulonglong)uVar10 * 0xd7b634db + (uVar3 & 0xffffffff) >> 0x20);
      lVar4 = (ulonglong)uVar10 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar12,uVar7),uVar12 + uVar7);
      piVar9[0x61] = (uint)lVar4 >> 0x12 | (int)((ulonglong)lVar4 >> 0x20) << 0xe;
      addrconf_mod_rs_timer(piVar9);
    }
    for (piVar8 = (int *)piVar9[1]; piVar9 + 1 != piVar8; piVar8 = (int *)*piVar8) {
      if (*(char *)(piVar8 + 6) != '\0') {
        piVar8[-0x18] = 0;
        piVar8[-0x17] = 0;
      }
    }
    __local_bh_enable_ip(0xc06a2ea8,0x200);
    inet6_ifinfo_notify(0x10,piVar9);
    addrconf_verify_rtnl();
    uVar6 = 0;
  }
  if (iStack_2c == 0) {
    return uVar6;
  }
  bVar2 = *(byte *)(iStack_2c + 4);
  if ((bVar2 < 4) && (((bVar2 != 2 || ((char)piVar9[0x4f] != '\0')) || (cRam00000094 != '\0')))) {
    *(byte *)((int)piVar9 + 0x189) = bVar2;
    return 0;
  }
  return 0xffffffea;
}
