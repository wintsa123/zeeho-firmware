// 功能：实现 mDNS_AddSearchDomain：查询、读取或获取所需数据；调用 SameDomainName、LogMsgWithLevel、mDNSPlatformMemAllocate、mDNSPlatformMemZero、DomainNameLengthLimit，使用字符串 "mDNS_AddSearchDomain already in list %##s"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_AddSearchDomain
// 地址：0x151220
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_AddSearchDomain(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;

  piVar8 = &SearchList;
  iVar1 = SearchList;
  while (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x108) == param_2) &&
       (iVar1 = SameDomainName(iVar1 + 4,param_1), iVar1 != 0)) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"mDNS_AddSearchDomain already in list %##s",param_1);
      }
      piVar5 = (int *)*piVar8;
      if (piVar5[0x41] << 0x1f < 0) {
        piVar5[0x41] = piVar5[0x41] & 0xfffffffe;
        piVar5 = (int *)*piVar8;
      }
      *piVar8 = *piVar5;
      *piVar5 = 0;
      piVar7 = (int *)*piVar8;
      if ((int *)*piVar8 != (int *)0x0) {
        while ((int *)*piVar7 != (int *)0x0) {
          piVar7 = (int *)*piVar7;
        }
        piVar8 = piVar7;
      }
      *piVar8 = (int)piVar5;
      return;
    }
    piVar8 = (int *)*piVar8;
    iVar1 = *piVar8;
  }
  pvVar2 = mDNSPlatformMemAllocate(0xd08);
  *piVar8 = (int)pvVar2;
  if (pvVar2 == (void *)0x0) {
    pcVar6 = "ERROR: mDNS_AddSearchDomain - malloc";
    uVar4 = 0;
  }
  else {
    mDNSPlatformMemZero(pvVar2,0xd08);
    uVar3 = DomainNameLengthLimit(param_1,param_1 + 0x100);
    if (uVar3 < 0x101) {
      mDNSPlatformMemCopy(*piVar8 + 4,param_1,uVar3);
    }
    else {
      *(undefined1 *)(*piVar8 + 4) = 0;
    }
    *(undefined4 *)*piVar8 = 0;
    *(int *)(*piVar8 + 0x108) = param_2;
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    uVar4 = 3;
    pcVar6 = "mDNS_AddSearchDomain created new %##s, InterfaceID %p";
  }
  LogMsgWithLevel(uVar4,pcVar6);
  return;
}
