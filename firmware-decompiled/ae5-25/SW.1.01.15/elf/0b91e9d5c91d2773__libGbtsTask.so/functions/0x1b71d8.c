// 功能：实现 CsrBtCmCheckSavedIncomingConnectMessages：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePop、__stack_chk_fail、CsrBtBdAddrEq、CsrMessageQueuePush，操作全局量 LAB_001b7250，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmCheckSavedIncomingConnectMessages
// 地址：0x1b71d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCheckSavedIncomingConnectMessages(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  short local_36;
  short *local_34;
  undefined4 local_30;
  int local_2c;

  iVar4 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  local_40 = param_2;
  uStack_3c = param_3;
  do {
    iVar1 = CsrMessageQueuePop(param_1 + 0x198,&local_36,&local_34);
    iVar3 = __stack_chk_guard;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x198) = local_30;
      if (local_2c != iVar3) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar4);
      }
      return;
    }
    if (iVar4 == 0) {
      if (local_36 == 5) {
        if (*local_34 == 0x542) {
          psVar2 = local_34 + 6;
          goto LAB_001b7250;
        }
      }
      else if ((local_36 == 6) && (*local_34 == 0x686)) {
        psVar2 = local_34 + 2;
LAB_001b7250:
        iVar3 = CsrBtBdAddrEq(psVar2,&local_40);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = 1;
        }
      }
    }
    else {
      iVar4 = 1;
    }
    CsrMessageQueuePush(&local_30,local_36,local_34);
  } while( true );
}
