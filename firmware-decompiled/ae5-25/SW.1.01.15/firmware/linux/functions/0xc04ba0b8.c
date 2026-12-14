// 功能：epoll_wait 的事件拷贝回调：从临时就绪链表移除队首 epitem，vfs_poll 重新确认就绪掩码，与注册 events 相交则用 put_user 向用户 struct epoll_event 写入 events 和 64 位 data，拷贝失败时把该项放回链表头并返回 -EFAULT；成功则计数加一、推进用户缓冲 0x10 字节，按 EPOLLONESHOT 清除注册位、按 ET/电平模式决定是否将 epitem 重新挂回就绪链表，达到 maxevents 后返回已发送数量
// 名称：ep_send_events_proc
// 地址：0xc04ba0b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ep_send_events_proc(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_30;
  int iStack_2c;

  iVar8 = 0;
  uStack_30 = 0;
  iVar5 = param_3[1];
  while( true ) {
    if (param_2 == (int *)*param_2) {
      return iVar8;
    }
    if (*param_3 <= iVar8) break;
    piVar6 = (int *)*param_2;
    iVar2 = *piVar6;
    piVar4 = (int *)piVar6[1];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    iStack_2c = piVar6[0xd];
    uVar1 = (**(code **)(*(int *)(piVar6[3] + 0x14) + 0x20))(piVar6[3],&uStack_30);
    uVar7 = piVar6[0xd];
    if ((uVar1 & uVar7) != 0) {
      uVar9 = __put_user_4(iVar5,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1,uVar1 & uVar7);
      if (((int)uVar9 != 0) ||
         (iVar2 = __put_user_8(iVar5 + 8,(int)((ulonglong)uVar9 >> 0x20),piVar6[0xf],piVar6[0x10]),
         iVar2 != 0)) {
        iVar5 = *param_2;
        if (iVar8 == 0) {
          iVar8 = -0xe;
        }
        *(int **)(iVar5 + 4) = piVar6;
        *piVar6 = iVar5;
        piVar6[1] = (int)param_2;
        *param_2 = (int)piVar6;
        return iVar8;
      }
      iVar8 = iVar8 + 1;
      iVar2 = iVar5 + 0x10;
      if ((int)(uVar7 << 1) < 0) {
        piVar6[0xd] = uVar7 & 0xf0000000;
        iVar5 = iVar5 + 0x10;
      }
      else {
        iVar5 = iVar2;
        if (-1 < (int)uVar7) {
          puVar3 = *(undefined4 **)(param_1 + 0x20);
          *(int **)(param_1 + 0x20) = piVar6;
          *piVar6 = param_1 + 0x1c;
          piVar6[1] = (int)puVar3;
          *puVar3 = piVar6;
        }
      }
    }
  }
  return iVar8;
}
