// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：CsrAmGetEndpointToConfigBySinkType
// 地址：0x299190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmGetEndpointToConfigBySinkType(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  for (puVar1 = (undefined4 *)CsrCmnListElementGetFirst();
      (puVar1 != (undefined4 *)0x0 && (*(ushort *)(puVar1 + 3) != param_2));
      puVar1 = (undefined4 *)*puVar1) {
  }
  return;
}
