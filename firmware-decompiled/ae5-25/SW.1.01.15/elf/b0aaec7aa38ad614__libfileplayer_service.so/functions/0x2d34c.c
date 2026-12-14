// 功能：实现 FILE_CloseTtxChan：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_CloseTtxChan，操作全局量 LAB_00022d1c，返回处理结果。
// 名称：FILE_CloseTtxChan
// 地址：0x2d34c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_CloseTtxChan(unsigned int, unsigned short) */

void __thiscall
spfileplayer::FilePlayer::FILE_CloseTtxChan(FilePlayer *this,uint param_1,ushort param_2)

{
  (*(code *)&LAB_00022d1c)(param_1,param_2);
  return;
}
