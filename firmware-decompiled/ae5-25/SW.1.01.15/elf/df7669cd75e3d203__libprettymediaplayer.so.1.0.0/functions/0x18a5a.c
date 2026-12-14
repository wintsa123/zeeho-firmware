// 功能：实现 Construct：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：Construct
// 地址：0x18a5a
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::MediaInvoke, true>::Construct(void*,
   void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::MediaInvoke,true>::Construct
               (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
  }
  return;
}
