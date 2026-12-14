// 功能：实现 FILE_OpenSubPathFile：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::FILE_OpenSubPathFile，操作全局量 LAB_0002307c，返回处理结果。
// 名称：FILE_OpenSubPathFile
// 地址：0x2d26c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenSubPathFile(unsigned int, char*) */

void __thiscall
spfileplayer::FilePlayer::FILE_OpenSubPathFile(FilePlayer *this,uint param_1,char *param_2)

{
  (*(code *)&LAB_0002307c)(param_1,param_2);
  return;
}
