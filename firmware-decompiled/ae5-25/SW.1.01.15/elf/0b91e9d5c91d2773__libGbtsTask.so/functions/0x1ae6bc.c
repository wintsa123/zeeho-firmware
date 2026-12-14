// 功能：实现 CsrBtCmCommonScoConnectPrepare：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmCommonScoConnectPrepare
// 地址：0x1ae6bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCommonScoConnectPrepare
               (undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  *param_3 = (short)param_4;
  uVar2 = CsrPmemAlloc(param_4 * 0x14);
  *param_1 = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
