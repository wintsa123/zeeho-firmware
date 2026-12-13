// 功能：通过过程链接表转发对 QImage::save 的调用。
// 名称：save
// 地址：0x41accca4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QImage::save(QImage *this,QIODevice *param_1,char *param_2,int param_3)

{
  save(this,param_1,param_2,param_3);
  return;
}
