// 功能：通过过程链接表转发对 QMap::clear 的调用。
// 名称：clear
// 地址：0x26e94
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void QMap<QString,AdapterPressure>::clear(void)

{
  clear();
  return;
}
