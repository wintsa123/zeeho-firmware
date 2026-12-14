// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c，使用字符串 "mDNS_StartNATOperation_internal %p Protocol %…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002a7d6
// 地址：0x2a7d6
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a7d6(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,
                 "mDNS_StartNATOperation_internal %p Protocol %d IntPort %d RequestedPort %d NATLease %d"
                 ,param_2,*(undefined1 *)(param_2 + 0xd),
                 CONCAT11(*(undefined1 *)((int)param_2 + 0x36),*(undefined1 *)((int)param_2 + 0x37))
                 ,CONCAT11(*(undefined1 *)(param_2 + 0xe),*(undefined1 *)((int)param_2 + 0x39)),
                 param_2[0xf]);
  }
  puVar6 = (undefined4 *)(param_1 + 0x29ec);
  while( true ) {
    puVar3 = (undefined4 *)*puVar6;
    iVar2 = param_2[0xf];
    if (puVar3 == (undefined4 *)0x0) {
      *param_2 = 0;
      param_2[1] = 0;
      iVar4 = DAT_0006414c;
      if (DAT_0006414c < 0) {
        iVar4 = DAT_0006414c + 3;
      }
      param_2[2] = iVar4 >> 2;
      uVar5 = *(undefined4 *)(param_1 + 0x234);
      param_2[8] = 0xffffffff;
      param_2[3] = uVar5;
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined1 *)(param_2 + 6) = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[9] = 0;
      *(undefined2 *)(param_2 + 10) = 0;
      if (iVar2 == 0) {
        param_2[0xf] = 0x1c20;
      }
      if (*(int *)(param_1 + 0x29ec) == 0) {
        *(undefined4 *)(param_1 + 0x29f8) = *(undefined4 *)(param_1 + 0x234);
        *(int *)(param_1 + 0x29f4) = iVar4 >> 2;
      }
      if (*(char *)(param_2 + 0xd) == '\0') {
        param_2[9] = *(undefined4 *)(param_1 + 0x29fc);
      }
      *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x234);
      *puVar6 = param_2;
      return 0;
    }
    cVar1 = *(char *)(param_2 + 0xd);
    if (puVar3 == param_2) break;
    if (((cVar1 != '\0') && ((param_2[0xd] & 0xffff00ff) == (puVar3[0xd] & 0xffff00ff))) &&
       (*(short *)((int)param_2 + 0x36) != 0x1600)) {
      FUN_0003cd9c(0,
                   "Warning: Created port mapping request %p Prot %d Int %d TTL %d duplicates existing port mapping request %p Prot %d Int %d TTL %d"
                   ,param_2,cVar1,
                   CONCAT11(*(undefined1 *)((int)param_2 + 0x36),
                            *(undefined1 *)((int)param_2 + 0x37)),iVar2,puVar3,
                   *(undefined1 *)(puVar3 + 0xd),
                   CONCAT11(*(undefined1 *)((int)puVar3 + 0x36),*(undefined1 *)((int)puVar3 + 0x37))
                   ,puVar3[0xf]);
    }
    puVar6 = (undefined4 *)*puVar6;
  }
  FUN_0003cd9c(0,
               "Error! Tried to add a NAT traversal that\'s already in the active list: request %p Prot %d Int %d TTL %d"
               ,param_2,cVar1,
               CONCAT11(*(undefined1 *)((int)param_2 + 0x36),*(undefined1 *)((int)param_2 + 0x37)),
               iVar2);
  return 0xfffefff5;
}
