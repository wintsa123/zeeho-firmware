// 功能：实现 CsrBtAvSetQosIntervalReqHandler：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSetQosIntervalReqHandler
// 地址：0x16a5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSetQosIntervalReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x796) = *(undefined2 *)(*(int *)(param_1 + 0x774) + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
