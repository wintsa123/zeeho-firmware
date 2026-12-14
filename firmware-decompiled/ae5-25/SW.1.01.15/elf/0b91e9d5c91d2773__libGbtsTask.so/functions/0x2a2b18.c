// 功能：实现 CsrDspmOperatorStartCfmSerFree：初始化、分配或创建对象并建立所需关联；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrDspmOperatorStartCfmSerFree
// 地址：0x2a2b18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmOperatorStartCfmSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
