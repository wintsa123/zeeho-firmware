// 功能：实现 DM_LP_WRITE_POWERSTATES_REQ_TSerFree：设置、写入或发送数据；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：DM_LP_WRITE_POWERSTATES_REQ_TSerFree
// 地址：0x1fb750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_LP_WRITE_POWERSTATES_REQ_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
