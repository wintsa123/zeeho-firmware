// 功能：发送 netlink 通知：指定目标 pid 时先 netlink_unicast，否则 netlink_broadcast 广播；按 report 标志决定单播失败后是否继续广播并返回错误码。
// 名称：nlmsg_notify
// 地址：0xc064817c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nlmsg_notify(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  if (param_4 == 0) {
    if (param_5 == 0) {
      return 0;
    }
    uVar4 = netlink_unicast();
  }
  else {
    if (param_5 == 0) {
      *(int *)(param_2 + 0x28) = param_4;
      uVar4 = netlink_broadcast(param_1,param_2,0,param_4,param_6);
      return uVar4 & (int)uVar4 >> 0x1f;
    }
    piVar5 = (int *)(param_2 + 0xb0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    *(int *)(param_2 + 0x28) = param_4;
    uVar3 = netlink_broadcast();
    uVar4 = netlink_unicast(param_1,param_2,param_3,0x40,param_6);
    uVar2 = uVar3 + 3;
    if (uVar3 != 0xfffffffd) {
      uVar2 = uVar3;
    }
    if ((int)uVar2 < 0 != (uVar3 == 0xfffffffd && SCARRY4(uVar3,3))) {
      return uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar4 & (int)uVar4 >> 0x1f;
}
