// 功能：通过过程链接表转发对 QPainter::drawImage 的调用。
// 名称：drawImage
// 地址：0x61208
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QPainter::drawImage(QPainter *this,QPoint *param_1,QImage *param_2)

{
  drawImage(this,param_1,param_2);
  return;
}
