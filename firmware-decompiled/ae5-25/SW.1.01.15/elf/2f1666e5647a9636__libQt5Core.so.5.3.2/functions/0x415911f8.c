// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：toInt
// 地址：0x415911f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toInt(int) const */

int __thiscall QJsonValue::toInt(QJsonValue *this,int param_1)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;

  iVar1 = param_1;
  if (*(int *)(this + 0xc) == 2) {
    iVar1 = (int)(longlong)*(double *)this;
    dVar2 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(double *)this != dVar2) {
      iVar1 = param_1;
    }
  }
  return iVar1;
}
