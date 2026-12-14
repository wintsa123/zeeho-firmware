// 功能：实现 processCloseEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processCloseEvent、FUN_41ae3b90、FUN_41ae3b82、QCloseEvent::QCloseEvent、QCoreApplication::sendSpontaneousEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processCloseEvent
// 地址：0x41ae1602
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processCloseEvent(QWindowSystemInterfacePrivate::CloseEvent*) */

void QGuiApplicationPrivate::processCloseEvent(CloseEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 in_r3;
  CloseEvent *pCVar3;
  QCloseEvent aQStack_1c [10];
  byte local_12;

  local_12 = (byte)((uint)in_r3 >> 0x10);
  pCVar3 = param_1 + 0xc;
  iVar1 = FUN_41ae3b90(pCVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_41ae3b82(pCVar3), *(char *)(*(int *)(iVar1 + 4) + 0xb8) == '\0'))
  {
    QCloseEvent::QCloseEvent(aQStack_1c);
    pQVar2 = (QObject *)FUN_41ae3b82(pCVar3);
    QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)aQStack_1c);
    if (*(undefined1 **)(param_1 + 0x14) != (undefined1 *)0x0) {
      **(undefined1 **)(param_1 + 0x14) = (char)((local_12 & 7) >> 2);
    }
    QCloseEvent::~QCloseEvent(aQStack_1c);
  }
  return;
}
