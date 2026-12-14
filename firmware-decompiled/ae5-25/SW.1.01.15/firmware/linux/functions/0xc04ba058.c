// 功能：扫描 epoll 就绪链表的检查回调：逐项调用目标文件的 poll 回调（vfs_poll）取当前事件掩码，若与 epitem 注册的 events 相交则返回 0x41 表示有就绪项并保留该项；否则把该 epitem 从临时就绪链表摘下继续，链表耗完返回 0
// 名称：ep_read_events_proc
// 地址：0xc04ba058
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ep_read_events_proc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_20 = 0;
  piVar1 = (undefined4 *)*param_2;
  piVar2 = *(int **)*param_2;
  while( true ) {
    if (param_2 == piVar1) {
      return 0;
    }
    uStack_1c = piVar1[0xd];
    uVar3 = (**(code **)(*(int *)(piVar1[3] + 0x14) + 0x20))(piVar1[3],&uStack_20);
    if ((uVar3 & piVar1[0xd]) != 0) break;
    iVar4 = *piVar1;
    piVar5 = (int *)piVar1[1];
    *(int **)(iVar4 + 4) = piVar5;
    *piVar5 = iVar4;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return 0x41;
}
