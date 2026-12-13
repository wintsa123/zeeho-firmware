// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x62e74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QSharedPointer<SetupPage>>::destroy
          (QMapData<QString,QSharedPointer<SetupPage>> *this)

{
  destroy(this);
  return;
}
