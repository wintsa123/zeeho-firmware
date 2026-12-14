// 功能：实现 chop：处理相关业务逻辑；调用 QByteArray::chop、resize，根据条件分支处理，返回处理结果。
// 名称：chop
// 地址：0x414e4378
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::chop(int) */

void __thiscall QByteArray::chop(QByteArray *this,int param_1)

{
  if (param_1 < 1) {
    return;
  }
  resize(this,*(int *)(*(int *)this + 4) - param_1);
  return;
}
