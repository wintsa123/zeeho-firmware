// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x42096e2c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMapData<QString,QStringList>::destroy(QMapData<QString,QStringList> *this)

{
  destroy(this);
  return;
}
