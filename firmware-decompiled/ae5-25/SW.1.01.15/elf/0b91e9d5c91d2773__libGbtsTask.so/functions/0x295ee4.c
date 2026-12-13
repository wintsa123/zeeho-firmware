// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrHciDeRegisterScoHandle
// 地址：0x295ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciDeRegisterScoHandle(uint param_1)

{
  ushort *puVar1;
  ushort *puVar2;

  puVar1 = (ushort *)0x0;
  puVar2 = DAT_00485c18;
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      return;
    }
    if (*puVar2 == param_1) break;
    puVar1 = puVar2;
    puVar2 = *(ushort **)(puVar2 + 4);
  }
  if (puVar1 == (ushort *)0x0) {
    DAT_00485c18 = *(ushort **)(puVar2 + 4);
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar2 + 4);
  }
  CsrPmemFree(puVar2);
  return;
}
