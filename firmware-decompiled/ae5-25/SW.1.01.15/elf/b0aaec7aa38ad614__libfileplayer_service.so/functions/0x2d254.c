// 功能：实现 FILE_OpenMetaDataFile：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::FILE_OpenMetaDataFile，操作全局量 LAB_00023224，返回处理结果。
// 名称：FILE_OpenMetaDataFile
// 地址：0x2d254
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenMetaDataFile(unsigned int, char*) */

void __thiscall
spfileplayer::FilePlayer::FILE_OpenMetaDataFile(FilePlayer *this,uint param_1,char *param_2)

{
  (*(code *)&LAB_00023224)(param_1,param_2);
  return;
}
