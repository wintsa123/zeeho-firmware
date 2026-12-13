// 功能：ComVolumeView：设置 SystemVolume。
// 名称：setSystemVolume
// 地址：0x41eac438
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::setSystemVolume(int) */

void __thiscall ComVolumeView::setSystemVolume(ComVolumeView *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
