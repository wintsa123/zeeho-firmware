// 功能：netlink 释放事件处理：收到 NETLINK_URELEASE 时遍历 16 个哈希桶的 nfulnl 实例，找到 peer_portid 与事件端口号一致的实例并调用 __instance_destroy 销毁。
// 名称：nfulnl_rcv_nl_event
// 地址：0xc064ca30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064ca76) */

undefined4 nfulnl_rcv_nl_event(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_18;

  iVar4 = *(int *)(*(int *)(*param_3 + 0x6c0) + 8);
  if ((param_2 != 1) || (param_3[2] != 0xc)) {
    return 0;
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar3 = (int *)(iVar4 + -4);
  uStack_18 = param_4;
  do {
    piVar3 = piVar3 + 1;
    piVar2 = (int *)*piVar3;
    do {
      if (piVar2 == (int *)0x0) break;
      piVar1 = piVar2 + 0xd;
      piVar2 = (int *)*piVar2;
      if (param_3[1] == *piVar1) {
        __instance_destroy();
      }
    } while (piVar2 != (int *)0x0);
    if (piVar3 == (int *)(iVar4 + 0x3c)) {
      __local_bh_enable_ip(0xc064ca90,0x200);
      return 0;
    }
  } while( true );
}
