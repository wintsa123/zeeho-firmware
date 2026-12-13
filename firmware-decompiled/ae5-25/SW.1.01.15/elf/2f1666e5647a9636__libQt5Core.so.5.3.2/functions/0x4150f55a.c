// 功能：功能未能确认；可见对 resize 的调用。
// 名称：truncate
// 地址：0x4150f55a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::truncate(int) */

void __thiscall QString::truncate(QString *this,int param_1)

{
  if (param_1 < *(int *)(*(int *)this + 4)) {
    resize(this,param_1);
    return;
  }
  return;
}
