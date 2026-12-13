// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：CsrAmFindEndPointBySinkId
// 地址：0x298924
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindEndPointBySinkId(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst();
  while ((((puVar1 != (undefined4 *)0x0 && (*(ushort *)(puVar1 + 2) != param_2)) &&
          (*(ushort *)((int)puVar1 + 10) != param_2)) && (param_2 != 0xffff))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}
