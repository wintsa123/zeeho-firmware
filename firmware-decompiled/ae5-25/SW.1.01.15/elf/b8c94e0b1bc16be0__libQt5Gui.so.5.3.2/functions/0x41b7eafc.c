// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x18 处的操作。
// 名称：releaseBuffer
// 地址：0x41b7eafc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::releaseBuffer() */

void __thiscall QRasterPaintEngine::releaseBuffer(QRasterPaintEngine *this)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  puVar1 = operator_new(0x2c);
  *(undefined4 *)(puVar1 + 0x18) = 0;
  *(undefined4 *)(puVar1 + 0x1c) = 0;
  *(undefined4 *)(puVar1 + 0x28) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  puVar2 = *(undefined1 **)(iVar3 + 0x120);
  if ((puVar1 == puVar2) || (*(undefined1 **)(iVar3 + 0x120) = puVar1, puVar2 == (undefined1 *)0x0))
  {
    return;
  }
  operator_delete(puVar2);
  return;
}
