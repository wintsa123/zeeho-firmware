// 功能：实现 CsrBtScIgnoreMessage：输出日志或调试信息；调用 CsrMessageQueuePop、CsrPmemFree、CsrMessageQueuePush、__stack_chk_fail，操作全局量 LAB_0018b3b0，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScIgnoreMessage
// 地址：0x18b340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScIgnoreMessage(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort local_2e;
  ushort *local_2c;
  undefined4 local_28;
  int local_24;

  iVar2 = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  while (iVar1 = CsrMessageQueuePop(param_1,&local_2e,&local_2c), iVar1 != 0) {
    while( true ) {
      if ((((iVar2 != 0) || (local_2e != param_2)) || (*local_2c != param_3)) ||
         ((char)local_2c[1] == '\0')) break;
      iVar2 = 1;
      CsrPmemFree(local_2c);
      iVar1 = CsrMessageQueuePop(param_1,&local_2e,&local_2c);
      if (iVar1 == 0) goto LAB_0018b3b0;
    }
    CsrMessageQueuePush(&local_28);
  }
LAB_0018b3b0:
  *param_1 = local_28;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
