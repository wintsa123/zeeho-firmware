// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：CsrAmFindStreamByAppConnId
// 地址：0x298818
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindStreamByAppConnId(int param_1,uint param_2)

{
  undefined4 *puVar1;

  for (puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x20);
      (puVar1 != (undefined4 *)0x0 && (*(ushort *)(puVar1 + 0x15) != param_2));
      puVar1 = (undefined4 *)*puVar1) {
  }
  return;
}
