// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：ToStr
// 地址：0x386a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToStr(long long, char*, int) */

void __thiscall
Aws::External::tinyxml2::XMLUtil::ToStr(XMLUtil *this,longlong param_1,char *param_2,int param_3)

{
  snprintf((char *)param_1,(size_t)((ulonglong)param_1 >> 0x20),"%lld",&DAT_005898c4,this);
  return;
}
