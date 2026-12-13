// 功能：通过过程链接表转发对 QImage::QImage 的调用。
// 名称：QImage
// 地址：0xa7304
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QImage::QImage(QImage *this,QString *param_1,char *param_2)

{
  QImage(this,param_1,param_2);
  return;
}
