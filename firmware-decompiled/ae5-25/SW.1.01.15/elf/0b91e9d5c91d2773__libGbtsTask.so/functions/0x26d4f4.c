// 功能：实现 CH_EmptyAbortQueue：处理异常、断言或终止执行流程；调用 L2CA_PutMessage、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0026d526，根据条件分支处理，包含循环遍历。
// 名称：CH_EmptyAbortQueue
// 地址：0x26d4f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_EmptyAbortQueue(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while (iVar2 = *param_2, iVar2 != 0) {
    while( true ) {
      *param_2 = *(int *)(iVar2 + 0x14);
      if (param_3 == 0x822) break;
      L2CA_PutMessage(*(undefined2 *)(iVar2 + 2),5);
      iVar2 = *param_2;
      if (iVar2 == 0) goto LAB_0026d526;
    }
    CsrPmemFree(iVar2);
  }
LAB_0026d526:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
