// 功能：功能未能确认。
// 名称：CsrMsgConvFind
// 地址：0x2b6798
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b67d0) */

void CsrMsgConvFind(uint param_1)

{
  ushort *puVar1;

  if (DAT_00485c2c != (undefined4 *)0x0) {
    for (puVar1 = (ushort *)*DAT_00485c2c; (puVar1 != (ushort *)0x0 && (*puVar1 != param_1));
        puVar1 = *(ushort **)(puVar1 + 6)) {
    }
  }
  return;
}
