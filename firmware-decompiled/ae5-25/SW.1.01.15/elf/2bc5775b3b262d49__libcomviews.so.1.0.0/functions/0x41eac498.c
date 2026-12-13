// 功能：发出 ComVolumeView 的 syncVolumeInfo 信号。
// 名称：syncVolumeInfo
// 地址：0x41eac498
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::syncVolumeInfo() */

void __thiscall ComVolumeView::syncVolumeInfo(ComVolumeView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
