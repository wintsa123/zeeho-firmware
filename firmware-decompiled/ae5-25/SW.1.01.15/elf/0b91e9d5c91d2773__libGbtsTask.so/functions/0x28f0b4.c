// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtUtilSdpRfcInit
// 地址：0x28f0b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpRfcInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4
                        ,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  iVar2 = __stack_chk_guard;
  *puVar3 = param_4;
  *(undefined4 *)(puVar3 + 8) = param_3;
  *(undefined4 *)(puVar3 + 4) = param_1;
  *(undefined4 *)(puVar3 + 6) = param_2;
  *(undefined1 *)(puVar3 + 10) = param_5;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
