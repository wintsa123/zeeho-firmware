// 功能：实现 GetServerForQuestion：查询、读取或获取所需数据；调用 InterfaceNameForID、FUN_00159d10、DNSTypeName、LogMsgWithLevel、d，使用字符串 "GetServerForQuestion: %p DNS server %#a:%d (P…"，并访问全局量 LAB_0015bc12，根据条件分支处理。
// 名称：GetServerForQuestion
// 地址：0x15bbc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetServerForQuestion(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  uint local_2c [2];

  iVar7 = param_2 + 0x134;
  iVar6 = *(int *)(param_2 + 0x118);
  if ((iVar6 == -3) || (iVar6 == -2 || iVar6 == 0)) {
    puVar8 = (undefined *)0x0;
    iVar6 = 0;
    iVar5 = *(int *)(param_2 + 0xcc);
    iVar4 = *(int *)(param_2 + 0xd0);
    if (iVar5 == 0 && iVar4 == 0) goto LAB_0015bc12;
  }
  else {
    puVar8 = (undefined *)InterfaceNameForID(param_1,iVar6);
    iVar5 = *(int *)(param_2 + 0xcc);
    iVar4 = *(int *)(param_2 + 0xd0);
    if (iVar5 == 0 && iVar4 == 0) goto LAB_0015bc12;
  }
  iVar4 = FUN_00159d10(param_1,iVar7,iVar6,iVar5,iVar4,local_2c,0);
  if (local_2c[0] != 0xffffffff) {
    iVar5 = param_2 + (local_2c[0] >> 5) * 4;
    *(uint *)(iVar5 + 0xcc) = *(uint *)(iVar5 + 0xcc) & ~(1 << (local_2c[0] & 0x1f));
  }
  if (iVar4 != 0) {
    if (mDNS_LoggingEnabled == 0) {
      return iVar4;
    }
    uVar1 = *(undefined1 *)(iVar4 + 0x1c);
    uVar2 = *(undefined1 *)(iVar4 + 0x1d);
    iVar5 = *(int *)(iVar4 + 300);
    if (iVar5 != 0) {
      iVar5 = iVar5 - *(int *)(param_1 + 0xdc);
    }
    if (puVar8 == (undefined *)0x0) {
      puVar8 = &DAT_002c1024;
    }
    uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    LogMsgWithLevel(3,
                    "GetServerForQuestion: %p DNS server %#a:%d (Penalty Time Left %d) (Scope %s:%p) found for name %##s (%s)"
                    ,param_2,iVar4 + 8,CONCAT11(uVar1,uVar2),iVar5,puVar8,iVar6,iVar7,uVar3);
    return iVar4;
  }
LAB_0015bc12:
  if (mDNS_LoggingEnabled != 0) {
    if (puVar8 == (undefined *)0x0) {
      puVar8 = &DAT_002c1024;
    }
    uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    LogMsgWithLevel(3,
                    "GetServerForQuestion: %p no DNS server (Scope %s:%p) found for name %##s (%s)",
                    param_2,puVar8,iVar6,iVar7,uVar3);
  }
  return 0;
}
