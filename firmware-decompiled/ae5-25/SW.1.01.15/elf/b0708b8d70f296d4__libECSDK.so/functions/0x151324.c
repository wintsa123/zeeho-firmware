// 功能：实现 uDNS_SetupSearchDomains：查询、读取或获取所需数据；调用 mDNS_Lock_、mDNSPlatformSetDNSConfig、mDNS_Unlock_、LogMsgWithLevel、SameDomainName，使用字符串 "uDNS_SetupSearchDomains"，并访问全局量 LAB_00151390，根据条件分支处理。
// 名称：uDNS_SetupSearchDomains
// 地址：0x151324
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 uDNS_SetupSearchDomains(int param_1,uint param_2)

{
  undefined4 *__ptr;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 uVar6;
  int *piVar7;
  int extraout_r3;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;

  puVar9 = &SearchList;
  for (piVar7 = (int *)SearchList; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    piVar7[0x41] = piVar7[0x41] | 1;
  }
  mDNS_Lock_(param_1,"uDNS_SetupSearchDomains");
  mDNSPlatformSetDNSConfig(param_1,0,1,0,0,0);
  mDNS_Unlock_(param_1,"uDNS_SetupSearchDomains");
  uVar11 = param_2 & 1;
  uVar6 = extraout_r2;
  iVar8 = extraout_r3;
  if (uVar11 != 0) {
    iVar8 = 0x2774;
    uVar6 = 1;
  }
  if (uVar11 != 0) {
    *(undefined4 *)(param_1 + iVar8) = uVar6;
  }
LAB_00151390:
  do {
    puVar1 = (undefined4 *)*puVar9;
    while( true ) {
      __ptr = puVar1;
      if (__ptr == (undefined4 *)0x0) {
        return 0;
      }
      iVar8 = __ptr[0x41];
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,
                        "uDNS_SetupSearchDomains:action %d: Flags %d,  AuthRecs %p, InterfaceID %p %##s"
                        ,param_2,iVar8,__ptr[0x341],__ptr[0x42],__ptr + 1);
        iVar8 = __ptr[0x41];
      }
      if (iVar8 << 0x1f < 0) break;
      if ((uVar11 != 0) && (-1 < iVar8 << 0x1e)) {
        puVar9 = __ptr + 1;
        iVar8 = SameDomainName(puVar9,&DAT_002bc90c);
        if ((iVar8 == 0) && (__ptr[0x42] == 0)) {
          iVar8 = mDNS_GetDomains(param_1,__ptr + 0x43,0,puVar9,0,0x1493d1,__ptr);
          iVar2 = mDNS_GetDomains(param_1,__ptr + 0xdc,1,puVar9,__ptr[0x42],0x1493d1,__ptr);
          iVar3 = mDNS_GetDomains(param_1,__ptr + 0x20e,3,puVar9,__ptr[0x42],0x1493d1,__ptr);
          iVar4 = mDNS_GetDomains(param_1,__ptr + 0x2a7,4,puVar9,__ptr[0x42],0x1493d1,__ptr);
          iVar5 = mDNS_GetDomains(param_1,__ptr + 0x175,2,puVar9,__ptr[0x42],0x1493d1,__ptr);
          if ((((iVar8 != 0 || iVar2 != 0) || iVar3 != 0) || iVar4 != 0) || iVar5 != 0) {
            LogMsgWithLevel(0,
                            "uDNS_SetupSearchDomains: GetDomains for domain %##s returned error(s):\n%d (mDNS_DomainTypeBrowse)\n%d (mDNS_DomainTypeBrowseDefault)\n%d (mDNS_DomainTypeRegistration)\n%d (mDNS_DomainTypeRegistrationDefault)%d (mDNS_DomainTypeBrowseAutomatic)\n"
                            ,puVar9,iVar8,iVar2,iVar3,iVar4,iVar5);
          }
          __ptr[0x41] = __ptr[0x41] | 2;
        }
      }
      puVar1 = (undefined4 *)*__ptr;
      puVar9 = __ptr;
    }
    piVar7 = (int *)__ptr[0x341];
    __ptr[0x341] = 0;
    *puVar9 = *__ptr;
    if ((((int)(__ptr[0x41] << 0x1e) < 0) &&
        (iVar8 = SameDomainName(__ptr + 1,&DAT_002bc90c), iVar8 == 0)) && (__ptr[0x42] == 0)) {
      mDNS_StopQuery(param_1,__ptr + 0x43);
      mDNS_StopQuery(param_1,__ptr + 0x20e);
      mDNS_StopQuery(param_1,__ptr + 0xdc);
      mDNS_StopQuery(param_1,__ptr + 0x2a7);
      mDNS_StopQuery(param_1,__ptr + 0x175);
    }
    mDNSPlatformMemFree(__ptr);
    while (piVar10 = piVar7, piVar7 != (int *)0x0) {
      while( true ) {
        piVar7 = (int *)*piVar10;
        debugf_("Deregistering PTR %##s -> %##s",piVar10[9],piVar10[10] + 4);
        iVar8 = mDNS_Deregister(param_1,piVar10 + 1);
        if (iVar8 != 0) break;
        piVar10 = piVar7;
        if (piVar7 == (int *)0x0) goto LAB_00151390;
      }
      LogMsgWithLevel(0,"uDNS_SetupSearchDomains:: ERROR!! mDNS_Deregister returned %d",iVar8);
    }
  } while( true );
}
