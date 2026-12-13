// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x421e4a54
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QSharedPointer<_DependModuleInfo>>::destroy
          (QMapData<QString,QSharedPointer<_DependModuleInfo>> *this)

{
  destroy(this);
  return;
}
