// 功能：QDrag：设置 MimeData。
// 名称：setMimeData
// 地址：0x41ae737e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::setMimeData(QMimeData*) */

void __thiscall QDrag::setMimeData(QDrag *this,QMimeData *param_1)

{
  QMimeData *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = *(QMimeData **)(iVar2 + 0x48);
  if (pQVar1 != param_1) {
    if (pQVar1 != (QMimeData *)0x0) {
      (**(code **)(*(int *)pQVar1 + 0x10))();
    }
    *(QMimeData **)(iVar2 + 0x48) = param_1;
  }
  return;
}
