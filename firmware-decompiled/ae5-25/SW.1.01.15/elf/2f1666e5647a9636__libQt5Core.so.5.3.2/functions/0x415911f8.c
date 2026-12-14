// 功能：实现 toInt：处理相关业务逻辑；调用 QJsonValue::toInt、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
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
