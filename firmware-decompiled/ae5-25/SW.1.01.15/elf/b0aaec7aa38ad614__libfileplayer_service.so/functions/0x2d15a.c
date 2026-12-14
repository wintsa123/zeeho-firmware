// 功能：实现 Get_CurPrimaryPESTCNonBlock：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::Get_CurPrimaryPESTCNonBlock，操作全局量 LAB_0002314c，返回处理结果。
// 名称：Get_CurPrimaryPESTCNonBlock
// 地址：0x2d15a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Get_CurPrimaryPESTCNonBlock(long long*) */

void __thiscall
spfileplayer::FilePlayer::Get_CurPrimaryPESTCNonBlock(FilePlayer *this,longlong *param_1)

{
  (*(code *)&LAB_0002314c)(param_1);
  return;
}
