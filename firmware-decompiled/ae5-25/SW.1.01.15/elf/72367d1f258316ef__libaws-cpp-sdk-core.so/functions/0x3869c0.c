// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：ToStr
// 地址：0x3869c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToStr(unsigned int, char*, int) */

void Aws::External::tinyxml2::XMLUtil::ToStr(uint param_1,char *param_2,int param_3)

{
  snprintf(param_2,param_3,"%u",param_1);
  return;
}
