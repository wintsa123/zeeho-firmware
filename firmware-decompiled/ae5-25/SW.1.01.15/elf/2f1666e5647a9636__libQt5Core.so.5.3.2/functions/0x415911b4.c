// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x415911b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(int) */

void __thiscall QJsonValue::QJsonValue(QJsonValue *this,int param_1)

{
  uint in_fpscr;
  undefined8 uVar1;

  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 2;
  uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)this = uVar1;
  return;
}
