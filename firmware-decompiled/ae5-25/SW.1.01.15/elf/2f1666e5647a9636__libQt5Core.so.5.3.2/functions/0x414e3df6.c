// 功能：功能未能确认；可见对 setNum 的调用。
// 名称：number
// 地址：0x414e3df6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::number(int, int) */

QByteArray * __thiscall QByteArray::number(QByteArray *this,int param_1,int param_2)

{
  *(undefined1 **)this = QArrayData::shared_null;
  if (param_2 == 10) {
    setNum(CONCAT44(param_1,this),param_1);
  }
  else {
    setNum(CONCAT44(param_1,this),param_1);
  }
  return this;
}
