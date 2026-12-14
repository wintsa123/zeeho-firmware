// 功能：实现 texture：处理相关业务逻辑；调用 QBrush::texture、FUN_41b5fa48、QPixmap::QPixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：texture
// 地址：0x41b5e4a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::texture() const */

void QBrush::texture(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int *in_r1;

  if (*(int *)(*in_r1 + 4) == 0x18) {
    pQVar1 = (QPixmap *)FUN_41b5fa48(*in_r1);
    QPixmap::QPixmap(in_r0,pQVar1);
  }
  else {
    QPixmap::QPixmap(in_r0);
  }
  return;
}
