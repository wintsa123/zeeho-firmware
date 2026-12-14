// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::QWindow、QPixmap::QPixmap、QSurfaceFormat::QSurfaceFormat、QSurfaceFormat::setAlphaBufferSize、QWindow::setFormat，操作全局量 PTR_LAB_41bbfe46_1_41bf3564、PTR_LAB_41bbfeb4_1_41bf35f4，读写参数对象字段，返回处理结果。
// 名称：FUN_41addc48
// 地址：0x41addc48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QWindow * FUN_41addc48(QWindow *param_1,undefined4 param_2)

{
  QBackingStore *this;
  undefined4 uStack_14;

  uStack_14 = param_2;
  QWindow::QWindow(param_1,(QScreen *)0x0);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined ***)param_1 = &PTR_LAB_41bbfe46_1_41bf3564;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41bbfeb4_1_41bf35f4;
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)&uStack_14);
  QSurfaceFormat::setAlphaBufferSize((QSurfaceFormat *)&uStack_14,8);
  QWindow::setFormat((QSurfaceFormat *)param_1);
  QWindow::setSurfaceType(param_1,0);
  QWindow::setFlags(param_1,0x80c0d);
  QWindow::create(param_1);
  this = operator_new(4);
  QBackingStore::QBackingStore(this,param_1);
  *(QBackingStore **)(param_1 + 0x14) = this;
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&uStack_14);
  return param_1;
}
