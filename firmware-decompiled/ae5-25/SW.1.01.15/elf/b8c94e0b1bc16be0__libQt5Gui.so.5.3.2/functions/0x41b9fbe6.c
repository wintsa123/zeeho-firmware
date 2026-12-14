// 功能：实现 operator+：处理相关业务逻辑；调用 QRegion::TEMPNAMEPLACEHOLDERVALUE、united，返回处理结果。
// 名称：operator+
// 地址：0x41b9fbe6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRect const&) const */

QRegion * __thiscall QRegion::operator+(QRegion *this,QRect *param_1)

{
  united((QRect *)this);
  return this;
}
