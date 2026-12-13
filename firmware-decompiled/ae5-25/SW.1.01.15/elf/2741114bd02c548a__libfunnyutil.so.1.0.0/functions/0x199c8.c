// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：Construct
// 地址：0x199c8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo, true>::Construct(void*,
   void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo,true>::Construct
                 (void *param_1,void *param_2)

{
  RefCount *this;

  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    this = *(RefCount **)param_2;
    *(RefCount **)param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return param_1;
}
