// 功能：QTime：判断是否为 Valid。
// 名称：isValid
// 地址：0x414f1c02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::isValid() const */

bool __thiscall QTime::isValid(QTime *this)

{
  return *(uint *)this < 86400000;
}
