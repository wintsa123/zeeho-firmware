// 功能：实现 getLogReadableSize：检查条件或比较数据并返回判断结果；调用 splog::LogService::getLogReadableSize，操作全局量 LAB_0001672c，返回处理结果。
// 名称：getLogReadableSize
// 地址：0x1a4da
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getLogReadableSize(int) */

void __thiscall splog::LogService::getLogReadableSize(LogService *this,int param_1)

{
  (*(code *)&LAB_0001672c)(param_1,0xae02);
  return;
}
