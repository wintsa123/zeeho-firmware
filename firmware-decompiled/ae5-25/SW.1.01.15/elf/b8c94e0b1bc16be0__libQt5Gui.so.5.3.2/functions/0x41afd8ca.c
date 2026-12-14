// 功能：实现 toImage：处理相关业务逻辑；调用 QPlatformPixmap::toImage、QRect::contains、QImage::copy、QImage::~QImage，根据条件分支处理，返回处理结果。
// 名称：toImage
// 地址：0x41afd8ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::toImage(QRect const&) const */

QRect * QPlatformPixmap::toImage(QRect *param_1)

{
  int iVar1;
  int *in_r1;
  QRect *in_r2;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  local_20 = in_r1[1] + -1;
  local_1c = in_r1[2] + -1;
  local_28 = 0;
  uStack_24 = 0;
  iVar1 = QRect::contains(in_r2,SUB41(&local_28,0));
  if (iVar1 == 0) {
    (**(code **)(*in_r1 + 0x3c))(&local_28);
    QImage::copy(param_1);
    QImage::~QImage((QImage *)&local_28);
  }
  else {
    (**(code **)(*in_r1 + 0x3c))(param_1);
  }
  return param_1;
}
