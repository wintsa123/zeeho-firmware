// 功能：功能未能确认；可见对 reallocData 的调用。
// 名称：utf16
// 地址：0x4150f158
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::utf16() const */

int __thiscall QString::utf16(QString *this)

{
  if (*(int *)(*(int *)this + 0xc) != 0x10) {
    reallocData(this,*(int *)(*(int *)this + 4) + 1,false);
  }
  return *(int *)(*(int *)this + 0xc) + *(int *)this;
}
