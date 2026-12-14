// 功能：实现 FILE_OpenPSIMonitor：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::FILE_OpenPSIMonitor，操作全局量 LAB_000234d4，返回处理结果。
// 名称：FILE_OpenPSIMonitor
// 地址：0x2d332
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenPSIMonitor(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_OpenPSIMonitor(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_000234d4)(param_1,param_2);
  return;
}
