// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattUtilCreateDbEntryFromUuid16 的调用。
// 名称：CsrBtGattUtilCreateCharacAggregateFormat
// 地址：0x2e5cf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateCharacAggregateFormat
               (undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(param_3 << 1,param_2,&__DT_PLTGOT);
  if (param_3 != 0) {
    puVar5 = param_4;
    do {
      puVar6 = puVar5 + 1;
      uVar4 = (int)puVar5 - (int)param_4 & 0xffff;
      *(char *)(iVar2 + uVar4) = (char)*puVar5;
      *(char *)(uVar4 + iVar2 + 1) = (char)((ushort)*puVar5 >> 8);
      puVar5 = puVar6;
    } while (puVar6 != param_4 + (param_3 - 1U & 0xffff) + 1);
  }
  uVar3 = CsrBtGattUtilCreateDbEntryFromUuid16
                    (param_1,param_2,0x2905,2,0,param_3 << 1 & 0xffff,iVar2,param_5);
  CsrPmemFree(iVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
