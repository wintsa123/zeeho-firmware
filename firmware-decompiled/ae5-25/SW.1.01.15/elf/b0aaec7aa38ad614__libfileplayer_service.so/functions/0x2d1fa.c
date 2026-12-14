// 功能：实现 FILE_ResetRepeatABState：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_ResetRepeatABState，操作全局量 LAB_0002301c，返回处理结果。
// 名称：FILE_ResetRepeatABState
// 地址：0x2d1fa
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ResetRepeatABState(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_ResetRepeatABState(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_0002301c)(param_1);
  return;
}
