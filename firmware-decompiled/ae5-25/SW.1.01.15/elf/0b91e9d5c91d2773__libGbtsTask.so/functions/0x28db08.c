// 功能：实现 CsrBtUtilBllFreeLinkedList：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtUtilBllFreeLinkedList
// 地址：0x28db08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllFreeLinkedList(undefined4 *param_1,code *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    while( true ) {
      if (*piVar3 != 0) {
        (*param_2)();
        *piVar3 = 0;
      }
      piVar2 = (int *)piVar3[2];
      if (piVar2 == (int *)0x0) break;
      if (piVar2[3] != 0) {
        CsrPmemFree();
        piVar2[3] = 0;
      }
      piVar3 = piVar2;
    }
    CsrPmemFree(piVar3);
  }
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
