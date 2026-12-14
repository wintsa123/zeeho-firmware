// 功能：实现 CsrBtAvrcpUtilFreeRoleDetails：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilFreeRoleDetails
// 地址：0x17379c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilFreeRoleDetails(undefined1 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
