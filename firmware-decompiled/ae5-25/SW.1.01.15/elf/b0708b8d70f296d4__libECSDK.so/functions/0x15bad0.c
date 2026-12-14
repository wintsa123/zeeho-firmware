// 功能：实现 GetServerForName：查询、读取或获取所需数据；调用 InterfaceNameForID、FUN_00159d10、LogMsgWithLevel、server、d，使用字符串 "GetServerForName: no DNS server (Scope %s:%p)…"，并访问全局量 DAT_002c1024，根据条件分支处理。
// 名称：GetServerForName
// 地址：0x15bad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetServerForName(int param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_3 == (undefined *)0xfffffffd) {
    param_3 = (undefined *)0x0;
    puVar3 = (undefined *)0x0;
  }
  else if (param_3 == (undefined *)0xfffffffe || param_3 == (undefined *)0x0) {
    param_3 = (undefined *)0x0;
    puVar3 = param_3;
  }
  else {
    puVar3 = (undefined *)InterfaceNameForID(param_1,param_3);
  }
  uVar4 = 0xffffffff;
  uVar5 = 0xffffffff;
  iVar1 = FUN_00159d10(param_1,param_2,param_3,0xffffffff,0xffffffff,0,1);
  if (iVar1 == 0) {
    if (mDNS_LoggingEnabled != 0) {
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_002c1024;
      }
      LogMsgWithLevel(3,"GetServerForName: no DNS server (Scope %s:%p) found for name %##s",puVar3,
                      param_3,param_2);
      return 0;
    }
  }
  else if (mDNS_LoggingEnabled != 0) {
    iVar2 = *(int *)(iVar1 + 300);
    if (iVar2 != 0) {
      iVar2 = iVar2 - *(int *)(param_1 + 0xdc);
    }
    if (puVar3 == (undefined *)0x0) {
      puVar3 = &DAT_002c1024;
    }
    LogMsgWithLevel(3,
                    "GetServerForName: DNS server %#a:%d (Penalty Time Left %d) (Scope %s:%p) found for name %##s"
                    ,iVar1 + 8,CONCAT11(*(undefined1 *)(iVar1 + 0x1c),*(undefined1 *)(iVar1 + 0x1d))
                    ,iVar2,puVar3,param_3,param_2,uVar4,uVar5);
  }
  return iVar1;
}
