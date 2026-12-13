// 功能：通过过程链接表转发对 QPlatformSharedGraphicsCache::itemsUpdated 的调用。
// 名称：itemsUpdated
// 地址：0x41ac4214
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QPlatformSharedGraphicsCache::itemsUpdated
          (QPlatformSharedGraphicsCache *this,QByteArray *param_1,void *param_2,QVector *param_3,
          QVector *param_4)

{
  itemsUpdated(this,param_1,param_2,param_3,param_4);
  return;
}
