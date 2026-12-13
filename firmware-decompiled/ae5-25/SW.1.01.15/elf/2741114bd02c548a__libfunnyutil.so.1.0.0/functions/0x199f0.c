// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：Create
// 地址：0x199f0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo, true>::Create(void const*)
    */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  RefCount *this;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    this = *(RefCount **)param_1;
    *puVar1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return puVar1;
}
