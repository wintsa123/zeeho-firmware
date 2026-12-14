// 功能：实现 cancel：处理相关业务逻辑；调用 QSimpleDrag::cancel、QBasicDrag::cancel、QWindowSystemInterface::handleDrag，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cancel
// 地址：0x41addfcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::cancel() */

void __thiscall QSimpleDrag::cancel(QSimpleDrag *this)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [28];

  QBasicDrag::cancel((QBasicDrag *)this);
  if ((*(int *)(this + 0x20) != 0) && (*(int *)(this + 0x28) != 0)) {
    local_30 = 0;
    uStack_2c = 0;
    QWindowSystemInterface::handleDrag(auStack_28,*(int *)(this + 0x28),0,&local_30,0);
    *(undefined4 *)(this + 0x28) = 0;
  }
  return;
}
