// 功能：发出 ComVolumeView 的 setMuteState 信号。
// 名称：setMuteState
// 地址：0x41eac464
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::setMuteState(bool) */

void ComVolumeView::setMuteState(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
