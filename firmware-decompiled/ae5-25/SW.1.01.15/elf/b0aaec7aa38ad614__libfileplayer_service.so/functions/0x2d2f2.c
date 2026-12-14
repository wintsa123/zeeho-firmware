// 功能：实现 FILE_DeliverPsiTable：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_DeliverPsiTable，操作全局量 LAB_000231e4，返回处理结果。
// 名称：FILE_DeliverPsiTable
// 地址：0x2d2f2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_DeliverPsiTable(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_DeliverPsiTable(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_000231e4)(param_1);
  return;
}
