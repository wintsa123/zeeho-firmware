// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f2b0 尾跳到 DisplayControlPrivate::aspectRatioMode() const，本件目标 0x3b0e8。伪代码可能省略透传参数。
// 名称：aspectRatioMode
// 地址：0x3b19c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::aspectRatioMode() const */

void __thiscall DisplayControl::aspectRatioMode(DisplayControl *this)

{
  (*(code *)&LAB_0002f2b4)(*(undefined4 *)(this + 8));
  return;
}
