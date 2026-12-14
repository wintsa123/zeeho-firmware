// 功能：实现 CsrBtAvrcpCtRegisterNextNotification：初始化、分配或创建对象并建立所需关联；调用 CsrBtAvrcpCtCompletePendingMsg、CsrBtAvrcpCtMatchNotificationLabel、CsrBtAvrcpCtRegisterNotificationCmdSend、__stack_chk_fail，操作全局量 LAB_00171f6a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtRegisterNextNotification
// 地址：0x171f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtRegisterNextNotification(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_2 + 0x10);
  do {
    bVar5 = *(byte *)(param_2 + 0x14);
    do {
      if (0xc < bVar5) {
        *(undefined2 *)(iVar6 + 0xc) = 0x8000;
        *(undefined2 *)(iVar6 + 0xe) = 0x11;
        CsrBtAvrcpCtCompletePendingMsg(param_2);
        goto LAB_00171f6a;
      }
      bVar4 = bVar5 + 1;
      *(byte *)(param_2 + 0x14) = bVar4;
      uVar1 = (uint)bVar5;
      bVar5 = bVar4;
    } while (-1 < (int)(((*(uint *)(param_1 + 0x6c) & *(uint *)(param_1 + 0x70)) >> uVar1) << 0x1f))
    ;
    iVar3 = CsrBtAvrcpCtMatchNotificationLabel(param_1,bVar4,0xff);
  } while (iVar3 == 0);
  iVar6 = CsrBtAvrcpCtRegisterNotificationCmdSend
                    (param_1,param_2,*(undefined1 *)(param_2 + 0x14),*(undefined4 *)(iVar6 + 8));
  if (iVar6 == 0) {
    *(int *)(param_1 + 0xe4) = param_2;
    *(char *)(param_2 + 0x14) = *(char *)(param_2 + 0x14) + -1;
  }
  else {
LAB_00171f6a:
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
