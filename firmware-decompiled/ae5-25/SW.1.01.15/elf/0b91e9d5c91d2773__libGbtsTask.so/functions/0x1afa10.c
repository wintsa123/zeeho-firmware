// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkDataCreate 的调用。
// 名称：CsrBtCml2caDataReq_struct
// 地址：0x1afa10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caDataReq_struct(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 0x204;
  puVar3[4] = 0;
  if (param_2 != 0) {
    param_3 = CsrMblkDataCreate(param_3,param_2,1);
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 6) = param_3;
  puVar3[8] = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
