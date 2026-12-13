// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_OpenSubChan
// 地址：0x2d316
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenSubChan(unsigned int, unsigned short, unsigned int*, unsigned
   int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_OpenSubChan
          (FilePlayer *this,uint param_1,ushort param_2,uint *param_3,uint *param_4)

{
  (*(code *)&LAB_000232a0)(param_1,param_2,param_3,param_4);
  return;
}
