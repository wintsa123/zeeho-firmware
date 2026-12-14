// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、fopen、coprocessor_movefromRt、fgets_unlocked、strchrnul，使用字符串 "RESOLV_HOST_CONF"，并访问全局量 LAB_41e1c15e，根据条件分支处理。
// 名称：FUN_41e1c0f4
// 地址：0x41e1c0f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1c0f4(void)

{
  ushort uVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_140;
  char *local_12c;
  byte local_128;
  byte local_127 [259];

  _res_hconf._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _res_hconf._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  _res_hconf._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _res_hconf._0_4_ = 0;
  _res_hconf._16_4_ = 0;
  _res_hconf._24_4_ = 0;
  _res_hconf._32_4_ = 0;
  _res_hconf._40_4_ = 0;
  _res_hconf._20_4_ = _res_hconf._4_4_;
  _res_hconf._28_4_ = _res_hconf._4_4_;
  _res_hconf._36_4_ = _res_hconf._4_4_;
  _res_hconf._44_4_ = _res_hconf._4_4_;
  local_140 = getenv("RESOLV_HOST_CONF");
  if (local_140 == (char *)0x0) {
    local_140 = "/etc/host.conf";
  }
  __stream = fopen(local_140,"rce");
  if (__stream != (FILE *)0x0) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __stream->_flags = __stream->_flags | 0x8000;
    iVar9 = 0;
LAB_41e1c15e:
    pcVar2 = fgets_unlocked((char *)&local_128,0x100,__stream);
    if (pcVar2 != (char *)0x0) {
LAB_41e1c16e:
      pcVar2 = strchrnul((char *)&local_128,10);
      iVar9 = iVar9 + 1;
      *pcVar2 = '\0';
      uVar7 = (uint)local_128;
      iVar10 = *(int *)((undefined *)0x14 + iVar6);
      uVar1 = *(ushort *)(iVar10 + uVar7 * 2);
      pbVar5 = &local_128;
      while ((int)((uint)uVar1 << 0x12) < 0) {
        pbVar5 = pbVar5 + 1;
        uVar7 = (uint)*pbVar5;
        uVar1 = *(ushort *)(iVar10 + uVar7 * 2);
      }
      if (uVar7 == 0x23 || uVar7 == 0) goto LAB_41e1c15e;
      uVar7 = (uint)*pbVar5;
      pbVar8 = pbVar5;
      if (uVar7 == 0) {
        __n = 0;
      }
      else {
        do {
          if (((uint)(uVar7 != 0x23 && uVar7 != 0x2c) &
              (*(ushort *)(iVar10 + uVar7 * 2) ^ 0x2000) >> 0xd) == 0) break;
          pbVar8 = pbVar8 + 1;
          uVar7 = (uint)*pbVar8;
        } while (uVar7 != 0);
        __n = (int)pbVar8 - (int)pbVar5;
      }
      pcVar2 = "order";
      while ((iVar3 = strncasecmp((char *)pbVar5,pcVar2,__n), iVar3 != 0 ||
             (sVar4 = strlen(pcVar2), sVar4 != __n))) {
        pcVar2 = pcVar2 + 0x10;
        if (pcVar2 == "\x05") goto code_r0x41e1c208;
      }
      uVar1 = *(ushort *)(iVar10 + (uint)*pbVar8 * 2);
      while ((int)((uint)uVar1 << 0x12) < 0) {
        pbVar8 = pbVar8 + 1;
        uVar1 = *(ushort *)(iVar10 + (uint)*pbVar8 * 2);
      }
      if (pcVar2[0xb] == '\x01') {
        pbVar5 = (byte *)FUN_41e1bee0(local_140,iVar9,pbVar8);
      }
      else {
        if (pcVar2[0xb] != '\x02') goto LAB_41e1c15e;
        pbVar5 = (byte *)FUN_41e1c044(local_140,iVar9,pbVar8,*(undefined4 *)(pcVar2 + 0xc));
      }
      if ((pbVar5 != (byte *)0x0) && (uVar7 = (uint)*pbVar5, uVar7 != 0)) {
        do {
          uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar6) + uVar7 * 2);
          if ((uVar1 & 0x2000) == 0) {
            if (uVar7 != 0x23) {
              pcVar2 = (char *)dcgettext(&_libc_intl_domainname,
                                         "%s: line %d: ignoring trailing garbage `%s\'\n",5);
              iVar10 = asprintf(&local_12c,pcVar2,local_140,iVar9,pbVar5);
              if (-1 < iVar10) {
                FUN_41db7a70(uVar1 & 0x2000,"%s",local_12c);
                free(local_12c);
              }
            }
            break;
          }
          pbVar5 = pbVar5 + 1;
          uVar7 = (uint)*pbVar5;
        } while (uVar7 != 0);
      }
      goto LAB_41e1c15e;
    }
LAB_41e1c248:
    fclose(__stream);
  }
  pcVar2 = getenv("RESOLV_MULTI");
  if (pcVar2 != (char *)0x0) {
    FUN_41e1c044("RESOLV_MULTI",1,pcVar2,0x10);
  }
  pcVar2 = getenv("RESOLV_REORDER");
  if (pcVar2 != (char *)0x0) {
    FUN_41e1c044("RESOLV_REORDER",1,pcVar2,8);
  }
  pcVar2 = getenv("RESOLV_ADD_TRIM_DOMAINS");
  if (pcVar2 != (char *)0x0) {
    FUN_41e1bee0("RESOLV_ADD_TRIM_DOMAINS",1,pcVar2);
  }
  pcVar2 = getenv("RESOLV_OVERRIDE_TRIM_DOMAINS");
  if (pcVar2 != (char *)0x0) {
    _res_hconf._24_4_ = 0;
    FUN_41e1bee0("RESOLV_OVERRIDE_TRIM_DOMAINS",1,pcVar2);
  }
  DataMemoryBarrier(0x1b);
  _res_hconf._0_4_ = 1;
  return;
code_r0x41e1c208:
  pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"%s: line %d: bad command `%s\'\n",5);
  iVar10 = asprintf(&local_12c,pcVar2,local_140,iVar9,pbVar5);
  if (iVar10 < 0) goto LAB_41e1c15e;
  FUN_41db7a70(0,"%s",local_12c);
  free(local_12c);
  pcVar2 = fgets_unlocked((char *)&local_128,0x100,__stream);
  if (pcVar2 == (char *)0x0) goto LAB_41e1c248;
  goto LAB_41e1c16e;
}
