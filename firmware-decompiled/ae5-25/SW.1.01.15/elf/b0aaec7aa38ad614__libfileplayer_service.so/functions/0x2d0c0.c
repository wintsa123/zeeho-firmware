// 功能：实现 PreparePEOpenReady：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::PreparePEOpenReady，操作全局量 LAB_00022c38，返回处理结果。
// 名称：PreparePEOpenReady
// 地址：0x2d0c0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::PreparePEOpenReady(int, int) */

void __thiscall
spfileplayer::FilePlayer::PreparePEOpenReady(FilePlayer *this,int param_1,int param_2)

{
  (*(code *)&LAB_00022c38)(param_1,param_2);
  return;
}
