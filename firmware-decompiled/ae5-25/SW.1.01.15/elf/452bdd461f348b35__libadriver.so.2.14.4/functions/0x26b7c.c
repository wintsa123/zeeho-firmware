// 功能：实现 write：设置、写入或发送数据；调用 SpSnd::write、AUDTrkMgr_Set_DumpPtr，返回处理结果。
// 名称：write
// 地址：0x26b7c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::write(unsigned char, unsigned char*, unsigned int) */

uint __thiscall SpSnd::write(SpSnd *this,uchar param_1,uchar *param_2,uint param_3)

{
  AUDTrkMgr_Set_DumpPtr(param_1,param_3);
  return param_3;
}
