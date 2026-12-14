// 功能：实现 CsrBtScAppDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScAppDeinit
// 地址：0x13f8d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;

  iVar2 = *param_1;
  local_1a = 0;
  local_18 = 0;
  local_14 = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_1a,&local_18), iVar1 != 0) {
    CsrPmemFree(local_18);
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x2c));
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x30));
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x34));
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x38));
  CsrPmemFree(iVar2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
