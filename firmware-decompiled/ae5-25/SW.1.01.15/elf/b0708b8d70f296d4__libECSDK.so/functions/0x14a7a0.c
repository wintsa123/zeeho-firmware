// 功能：实现 mDNS_StartNATOperation_internal：初始化、分配或创建对象并建立所需关联；调用 LogMsgWithLevel，使用字符串 "mDNS_StartNATOperation_internal %p Protocol %…"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_StartNATOperation_internal
// 地址：0x14a7a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_StartNATOperation_internal(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = param_2[0xc];
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,
                    "mDNS_StartNATOperation_internal %p Protocol %d IntPort %d RequestedPort %d NATLease %d"
                    ,param_2,*(undefined1 *)(param_2 + 10),
                    CONCAT11(*(undefined1 *)((int)param_2 + 0x2a),
                             *(undefined1 *)((int)param_2 + 0x2b)),
                    CONCAT11(*(undefined1 *)(param_2 + 0xb),*(undefined1 *)((int)param_2 + 0x2d)),
                    iVar4);
    iVar4 = param_2[0xc];
  }
  puVar2 = *(undefined4 **)(param_1 + 0x27b8);
  puVar3 = (undefined4 *)(param_1 + 0x27b8);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      *param_2 = 0;
      param_2[1] = 0;
      iVar1 = mDNSPlatformOneSecond;
      if (mDNSPlatformOneSecond < 0) {
        iVar1 = mDNSPlatformOneSecond + 3;
      }
      param_2[2] = iVar1 >> 2;
      param_2[3] = *(undefined4 *)(param_1 + 0xdc);
      param_2[4] = 0;
      param_2[6] = 0xffffffff;
      param_2[8] = 0;
      param_2[9] = 0;
      *(undefined2 *)(param_2 + 7) = 0;
      if (iVar4 == 0) {
        param_2[0xc] = 0x1c20;
      }
      if (*(int *)(param_1 + 0x27b8) == 0) {
        *(undefined4 *)(param_1 + 0x27c4) = *(undefined4 *)(param_1 + 0xdc);
        *(int *)(param_1 + 0x27c0) = iVar1 >> 2;
      }
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xdc);
      *puVar3 = param_2;
      return 0;
    }
    if (param_2 == puVar2) break;
    if (((*(char *)(param_2 + 10) == '\0') ||
        ((param_2[10] & 0xffff00ff) != (puVar2[10] & 0xffff00ff))) ||
       (*(short *)((int)param_2 + 0x2a) == 0x1600)) {
      puVar3 = (undefined4 *)*puVar3;
      puVar2 = (undefined4 *)*puVar3;
    }
    else {
      LogMsgWithLevel(0,
                      "Warning: Created port mapping request %p Prot %d Int %d TTL %d duplicates existing port mapping request %p Prot %d Int %d TTL %d"
                      ,param_2,*(char *)(param_2 + 10),
                      CONCAT11(*(undefined1 *)((int)param_2 + 0x2a),
                               *(undefined1 *)((int)param_2 + 0x2b)),iVar4,puVar2,
                      *(undefined1 *)(puVar2 + 10),
                      CONCAT11(*(undefined1 *)((int)puVar2 + 0x2a),
                               *(undefined1 *)((int)puVar2 + 0x2b)),puVar2[0xc]);
      puVar3 = (undefined4 *)*puVar3;
      iVar4 = param_2[0xc];
      puVar2 = (undefined4 *)*puVar3;
    }
  }
  LogMsgWithLevel(0,
                  "Error! Tried to add a NAT traversal that\'s already in the active list: request %p Prot %d Int %d TTL %d"
                  ,param_2,*(undefined1 *)(param_2 + 10),
                  CONCAT11(*(undefined1 *)((int)param_2 + 0x2a),*(undefined1 *)((int)param_2 + 0x2b)
                          ),iVar4);
  return 0xfffefff5;
}
