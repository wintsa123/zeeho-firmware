// 功能：功能未能确认；可见对 resize 的调用。
// 名称：truncate
// 地址：0x414e4128
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::truncate(int) */

void __thiscall QByteArray::truncate(QByteArray *this,int param_1)

{
  if (param_1 < *(int *)(*(int *)this + 4)) {
    resize(this,param_1);
    return;
  }
  return;
}
