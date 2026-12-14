// 功能：实现 InsertAuthRecord：设置、写入或发送数据；调用 DomainNameHashValue、AuthGroupForRecord、DomainNameLengthLimit、LogMsgWithLevel、mDNSPlatformMemAllocate，使用字符串 "GetFreeCacheRR ERROR! Cache already locked!"，根据条件分支处理，读写参数对象字段。
// 名称：InsertAuthRecord
// 地址：0x15a2b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * InsertAuthRecord(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  uVar1 = DomainNameHashValue(*(undefined4 *)(param_3 + 0x20));
  iVar11 = param_3 + 4;
  uVar1 = uVar1 % 499;
  puVar2 = (undefined4 *)AuthGroupForRecord(param_2,uVar1,iVar11);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = DomainNameLengthLimit(*(int *)(param_3 + 0x20),*(int *)(param_3 + 0x20) + 0x100);
    if (*(char *)(param_2 + 0xc) != '\0') {
      LogMsgWithLevel(0,"GetFreeCacheRR ERROR! Cache already locked!");
      LogMsgWithLevel(0,"GetAuthGroup: Failed to allocate memory for %##s",
                      *(undefined4 *)(param_3 + 0x20));
      return (undefined4 *)0x0;
    }
    puVar2 = *(undefined4 **)(param_2 + 0x10);
    *(undefined1 *)(param_2 + 0xc) = 1;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = mDNSPlatformMemAllocate(0x9c);
      *puVar2 = 0;
      *(undefined4 **)(param_2 + 0x10) = puVar2;
    }
    uVar7 = *(uint *)(param_2 + 8);
    uVar3 = *puVar2;
    uVar8 = *(int *)(param_2 + 4) + 1;
    *(uint *)(param_2 + 4) = uVar8;
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    if (uVar7 <= uVar8) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"RR Auth now using %ld objects");
        uVar7 = *(uint *)(param_2 + 8);
      }
      if (uVar7 < 100) {
        *(uint *)(param_2 + 8) = uVar7 + 10;
      }
      else {
        if (uVar7 < 1000) {
          iVar10 = uVar7 + 100;
        }
        else {
          iVar10 = uVar7 + 1000;
        }
        *(int *)(param_2 + 8) = iVar10;
      }
    }
    iVar10 = param_2 + uVar1 * 4;
    mDNSPlatformMemZero(puVar2,0x9c);
    *(undefined1 *)(param_2 + 0xc) = 0;
    *puVar2 = *(undefined4 *)(iVar10 + 0x14);
    puVar2[1] = *(undefined4 *)(param_3 + 0x14);
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[3] = puVar2 + 2;
    puVar2[4] = puVar2 + 6;
    if (uVar4 < 0x85) {
      iVar9 = *(int *)(param_3 + 0x20);
    }
    else {
      pvVar6 = mDNSPlatformMemAllocate(uVar4);
      puVar2[4] = pvVar6;
      iVar9 = *(int *)(param_3 + 0x20);
      if (pvVar6 == (void *)0x0) {
        LogMsgWithLevel(0,"GetAuthGroup: Failed to allocate name storage for %##s");
        *puVar2 = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 **)(param_2 + 0x10) = puVar2;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
        return (undefined4 *)0x0;
      }
    }
    uVar4 = DomainNameLengthLimit(iVar9,iVar9 + 0x100);
    if (uVar4 < 0x101) {
      mDNSPlatformMemCopy(puVar2[4],*(undefined4 *)(param_3 + 0x20),uVar4);
    }
    else {
      *(undefined1 *)puVar2[4] = 0;
    }
    iVar9 = AuthGroupForRecord(param_2,uVar1,iVar11);
    if (iVar9 != 0) {
      LogMsgWithLevel(0,"GetAuthGroup: Already have AuthGroup for %##s",
                      *(undefined4 *)(param_3 + 0x20));
    }
    *(undefined4 **)(iVar10 + 0x14) = puVar2;
    puVar5 = (undefined4 *)AuthGroupForRecord(param_2,uVar1,iVar11);
    if (puVar2 != puVar5) {
      LogMsgWithLevel(0,"GetAuthGroup: Not finding AuthGroup for %##s",
                      *(undefined4 *)(param_3 + 0x20));
    }
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar3 = GetRRDisplayString_rdb(iVar11,*(int *)(param_3 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(3,"InsertAuthRecord: inserting auth record %s from table",uVar3);
  }
  *(int *)puVar2[3] = param_3;
  puVar2[3] = param_3;
  return puVar2;
}
