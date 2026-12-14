// 功能：实现 isSeekable：检查条件或比较数据并返回判断结果；调用 QFunnyPlayerControl::isSeekable，操作全局量 LAB_000167e0，返回处理结果。
// 名称：isSeekable
// 地址：0x171a0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::isSeekable() const */

void __thiscall QFunnyPlayerControl::isSeekable(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_000167e0)(*(undefined4 *)(this + 0xc));
  return;
}
