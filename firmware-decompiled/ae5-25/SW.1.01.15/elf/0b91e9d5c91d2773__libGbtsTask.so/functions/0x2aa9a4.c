// 功能：功能未能确认；可见对 CsrMsgConvFind、CsrPmemAlloc 的调用。
// 名称：CsrIpIfconfigConverterInit
// 地址：0x2aa9a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002aa9ce) */

void CsrIpIfconfigConverterInit(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrMsgConvFind();
  if (iVar3 == 0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x608;
    *(undefined4 *)(puVar4 + 2) = 0x477940;
    *(undefined4 *)(puVar4 + 4) = 0;
    puVar1 = DAT_00485c2c;
    *(undefined4 *)(puVar4 + 6) = *DAT_00485c2c;
    *puVar1 = puVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
