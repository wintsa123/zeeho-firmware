// 功能：查询当前主音轨档位音量信息：把私有对象指针、0（主轨标识）与两个输出参数转发给内部实现 0x2e85c。
// 名称：getCurMainTrackStepVolumeInfo
// 地址：0x433e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getCurMainTrackStepVolumeInfo(QString&, unsigned char&) */

void __thiscall
AudioControl::getCurMainTrackStepVolumeInfo(AudioControl *this,QString *param_1,uchar *param_2)

{
  (*(code *)&LAB_0002e85c)(*(undefined4 *)(this + 8),0,param_1,param_2);
  return;
}
