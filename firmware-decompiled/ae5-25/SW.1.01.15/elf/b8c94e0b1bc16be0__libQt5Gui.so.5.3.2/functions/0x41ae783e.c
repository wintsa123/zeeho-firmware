// 功能：功能未能确认；可见对 QCoreApplication::closingDown、QDragManager 的调用。
// 名称：self
// 地址：0x41ae783e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::self() */

QDragManager * QDragManager::self(void)

{
  int iVar1;
  QDragManager *this;

  if ((m_instance == (QDragManager *)0x0) && (iVar1 = QCoreApplication::closingDown(), iVar1 == 0))
  {
    this = operator_new(0x18);
    QDragManager(this);
    m_instance = this;
  }
  return m_instance;
}
