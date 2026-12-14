// 功能：实现 CsrBtAvrcpUtilCancelSavedMessage：输出日志或调试信息；调用 CsrMessageQueuePop、__stack_chk_fail、CsrMessageQueuePush、CsrBtBdAddrEq、CsrPmemFree，操作全局量 LAB_0016dafc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpUtilCancelSavedMessage
// 地址：0x16dab8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilCancelSavedMessage(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_36;
  ushort *local_34;
  undefined4 local_30;
  int local_2c;

  iVar3 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
LAB_0016dafc:
  do {
    iVar2 = CsrMessageQueuePop(param_1 + 8,&local_36,&local_34);
    while( true ) {
      iVar1 = __stack_chk_guard;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 8) = local_30;
        if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(iVar3);
        }
        return;
      }
      if (((iVar3 != 0) || (local_36 != 0x11b)) || (*local_34 != param_2)) {
        CsrMessageQueuePush(&local_30,local_36,local_34);
        goto LAB_0016dafc;
      }
      if (param_2 != 3) {
        CsrMessageQueuePush(&local_30,0x11b);
        goto LAB_0016dafc;
      }
      iVar2 = CsrBtBdAddrEq(local_34 + 2,param_3);
      if (iVar2 == 0) break;
      iVar3 = 1;
      CsrPmemFree(local_34);
      iVar2 = CsrMessageQueuePop(param_1 + 8,&local_36,&local_34);
    }
    CsrMessageQueuePush(&local_30,local_36,local_34);
  } while( true );
}
