// 功能：调用 operator_new 分配对象存储空间。
// 名称：GetInstance
// 地址：0x41fe7b00
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::GetInstance() */

SpDisLabel * SpDisLabel::GetInstance(void)

{
  SpDisLabel *this;

  this = operator_new(0x84);
  SpDisLabel(this,(QWidget *)0x0);
  return this;
}
