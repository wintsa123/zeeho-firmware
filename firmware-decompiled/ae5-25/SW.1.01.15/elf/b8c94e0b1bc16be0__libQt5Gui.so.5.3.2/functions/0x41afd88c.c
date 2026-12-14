// 功能：实现 transformed：处理相关业务逻辑；调用 QPlatformPixmap::transformed、QImage::transformed、QPixmap::fromImageInPlace、QImage::~QImage，读写参数对象字段，返回处理结果。
// 名称：transformed
// 地址：0x41afd88c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::transformed(QTransform const&, Qt::TransformationMode) const */

QPixmap * QPlatformPixmap::transformed
                    (QPixmap *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  QImage aQStack_38 [16];
  QImage aQStack_28 [20];

  (**(code **)(*param_2 + 0x3c))(aQStack_38);
  QImage::transformed(aQStack_28,aQStack_38,param_3,param_4);
  QPixmap::fromImageInPlace(param_1,aQStack_28,0);
  QImage::~QImage(aQStack_28);
  QImage::~QImage(aQStack_38);
  return param_1;
}
