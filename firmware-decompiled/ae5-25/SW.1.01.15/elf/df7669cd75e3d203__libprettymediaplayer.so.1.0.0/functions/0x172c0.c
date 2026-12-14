// 功能：实现 isAudioAvailable：检查条件或比较数据并返回判断结果；调用 QFunnyPlayerControl::isAudioAvailable，操作全局量 LAB_00016bd0，返回处理结果。
// 名称：isAudioAvailable
// 地址：0x172c0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::isAudioAvailable() const */

void __thiscall QFunnyPlayerControl::isAudioAvailable(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_00016bd0)(*(undefined4 *)(this + 0xc));
  return;
}
