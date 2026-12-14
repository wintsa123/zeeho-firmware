// 功能：实现 FILE_SetResumeSaveAnchor：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetResumeSaveAnchor，操作全局量 LAB_0002324c，返回处理结果。
// 名称：FILE_SetResumeSaveAnchor
// 地址：0x2d262
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetResumeSaveAnchor(unsigned int, void*, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetResumeSaveAnchor
          (FilePlayer *this,uint param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_0002324c)(param_1,param_2,param_3);
  return;
}
