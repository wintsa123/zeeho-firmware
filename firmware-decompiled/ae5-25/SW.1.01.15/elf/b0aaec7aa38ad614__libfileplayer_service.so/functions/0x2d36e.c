// 功能：实现 FILE_FreePreloadBuffer：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_FreePreloadBuffer，操作全局量 LAB_00023118，返回处理结果。
// 名称：FILE_FreePreloadBuffer
// 地址：0x2d36e
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_FreePreloadBuffer(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_FreePreloadBuffer(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00023118)(param_1);
  return;
}
