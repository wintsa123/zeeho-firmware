// 功能：通过过程链接表转发对 splog::LogService::chooseFirst 的调用。
// 名称：chooseFirst
// 地址：0x16488
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
splog::LogService::chooseFirst(LogService *this,log_device_t *param_1,log_device_t **param_2)

{
  chooseFirst(this,param_1,param_2);
  return;
}
