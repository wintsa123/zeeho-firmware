// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtUtilSdpCreateUint16DataElement
// 地址：0x28be00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpCreateUint16DataElement(int *param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  *param_2 = 3;
  puVar2 = (undefined1 *)CsrPmemAlloc(3);
  *param_1 = (int)puVar2;
  *puVar2 = 9;
  *(char *)(*param_1 + 2) = (char)param_3;
  *(char *)(*param_1 + 1) = (char)((uint)param_3 >> 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
