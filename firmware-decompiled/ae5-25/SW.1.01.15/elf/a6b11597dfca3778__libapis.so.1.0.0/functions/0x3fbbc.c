// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f650 尾跳到 PlatformControlPrivate::softWareReset()，本件目标 0x3fb24。伪代码可能省略透传参数。
// 名称：softWareReset
// 地址：0x3fbbc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::softWareReset() */

void __thiscall PlatformControl::softWareReset(PlatformControl *this)

{
  (*(code *)&LAB_0002f654)(*(undefined4 *)(this + 8));
  return;
}
