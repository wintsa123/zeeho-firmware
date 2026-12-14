// 功能：实现 position：处理相关业务逻辑；调用 QFunnyPlayerControl::position，操作全局量 LAB_000165d0，返回处理结果。
// 名称：position
// 地址：0x1717c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::position() const */

void __thiscall QFunnyPlayerControl::position(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_000165d0)(*(undefined4 *)(this + 0xc));
  return;
}
