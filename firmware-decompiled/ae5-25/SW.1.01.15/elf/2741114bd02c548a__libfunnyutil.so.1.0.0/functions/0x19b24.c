// 功能：实现 Delete：清理、释放相关资源或注销对象；调用 QString::~QString、operator_delete，根据条件分支处理，返回处理结果。
// 名称：Delete
// 地址：0x19b24
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QString::~QString(param_1);
  operator_delete(param_1,4);
  return;
}
