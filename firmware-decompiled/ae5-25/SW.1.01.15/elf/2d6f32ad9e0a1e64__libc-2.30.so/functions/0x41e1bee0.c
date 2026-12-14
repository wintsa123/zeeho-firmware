// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 coprocessor_movefromRt、dcgettext、asprintf、FUN_41db7a70、free，使用字符串 "%s: line %d: cannot specify more than %d trim…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1bee0
// 地址：0x41e1bee0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_41e1bee0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_24 [2];

  uVar5 = (uint)*param_3;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    uVar2 = _res_hconf._24_4_;
    pbVar6 = param_3;
    if (uVar5 == 0) {
      __n = 0;
    }
    else {
      do {
        if (((uint)(uVar5 != 0x23 && uVar5 != 0x2c) &
            (*(ushort *)(*(int *)((undefined *)0x14 + iVar7) + uVar5 * 2) ^ 0x2000) >> 0xd) == 0)
        break;
        pbVar6 = pbVar6 + 1;
        uVar5 = (uint)*pbVar6;
      } while (uVar5 != 0);
      __n = (int)pbVar6 - (int)param_3;
    }
    if (3 < (int)_res_hconf._24_4_) {
      pcVar3 = (char *)dcgettext(&_libc_intl_domainname,
                                 "%s: line %d: cannot specify more than %d trim domains",5);
      iVar7 = asprintf(local_24,pcVar3,param_1,param_2,4);
      if (-1 < iVar7) {
        FUN_41db7a70(0,"%s",local_24[0]);
        free(local_24[0]);
      }
      return (byte *)0x0;
    }
    _res_hconf._24_4_ = _res_hconf._24_4_ + 1;
    pcVar3 = strndup((char *)param_3,__n);
    *(char **)(_res_hconf + uVar2 * 4 + 0x1c) = pcVar3;
    uVar5 = (uint)*pbVar6;
    iVar4 = *(int *)((undefined *)0x14 + iVar7);
    uVar1 = *(ushort *)(iVar4 + uVar5 * 2);
    param_3 = pbVar6;
    while ((int)((uint)uVar1 << 0x12) < 0) {
      param_3 = param_3 + 1;
      uVar5 = (uint)*param_3;
      uVar1 = *(ushort *)(iVar4 + uVar5 * 2);
    }
    if ((uVar5 == 0x2c) || (uVar5 - 0x3a < 2)) {
      uVar5 = (uint)param_3[1];
      param_3 = param_3 + 1;
      uVar1 = *(ushort *)(iVar4 + uVar5 * 2);
      while ((int)((uint)uVar1 << 0x12) < 0) {
        param_3 = param_3 + 1;
        uVar5 = (uint)*param_3;
        uVar1 = *(ushort *)(iVar4 + uVar5 * 2);
      }
      if (uVar5 == 0x23 || uVar5 == 0) {
        pcVar3 = (char *)dcgettext(&_libc_intl_domainname,
                                   "%s: line %d: list delimiter not followed by domain",5);
        iVar7 = asprintf(local_24,pcVar3,param_1,param_2);
        if (iVar7 < 0) {
          return (byte *)0x0;
        }
        FUN_41db7a70(0,"%s",local_24[0]);
        free(local_24[0]);
        return (byte *)0x0;
      }
    }
    uVar5 = (uint)*param_3;
    if (uVar5 == 0 || uVar5 == 0x23) {
      return param_3;
    }
  } while( true );
}
