// 功能：实现 self：处理相关业务逻辑；调用 QDragManager::self、QCoreApplication::closingDown、operator_new、QDragManager，根据条件分支处理，返回处理结果。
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
