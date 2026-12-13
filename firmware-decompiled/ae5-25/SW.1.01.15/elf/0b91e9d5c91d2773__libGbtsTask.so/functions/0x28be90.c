// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtUtilSdpCreateBooleanDataElement
// 地址：0x28be90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpCreateBooleanDataElement(int *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  *param_2 = 2;
  puVar2 = (undefined1 *)CsrPmemAlloc(2);
  *param_1 = (int)puVar2;
  *puVar2 = 0x28;
  *(bool *)(*param_1 + 1) = param_3 != 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
