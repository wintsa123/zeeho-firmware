// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x18e08 尾跳到 QFunnyPlayerSessionPrivate::duration() const，本件目标 0x1a690。伪代码可能省略透传参数。
// 名称：duration
// 地址：0x1b4da
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::duration() const */

void __thiscall QFunnyPlayerSession::duration(QFunnyPlayerSession *this)

{
  (*(code *)&LAB_00018e0c)(*(undefined4 *)(this + 8));
  return;
}
