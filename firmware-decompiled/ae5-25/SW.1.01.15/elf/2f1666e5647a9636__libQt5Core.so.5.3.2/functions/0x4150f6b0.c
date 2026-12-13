// 功能：功能未能确认；可见对 resize 的调用。
// 名称：chop
// 地址：0x4150f6b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::chop(int) */

void __thiscall QString::chop(QString *this,int param_1)

{
  if (param_1 < 1) {
    return;
  }
  resize(this,*(int *)(*(int *)this + 4) - param_1);
  return;
}
