// 功能：实现 CsrFsalSessionCreateCfmSerFree：初始化、分配或创建对象并建立所需关联；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrFsalSessionCreateCfmSerFree
// 地址：0x2a531c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFsalSessionCreateCfmSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
