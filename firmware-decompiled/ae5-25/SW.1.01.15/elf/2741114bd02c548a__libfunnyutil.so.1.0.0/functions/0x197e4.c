// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：Create
// 地址：0x197e4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::ResumeData, true>::Create(void const*)
    */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::ResumeData,true>::Create
                 (void *param_1)

{
  void *__s;

  if (param_1 == (void *)0x0) {
    __s = operator_new(0x1080);
    memset(__s,0,0x1080);
  }
  else {
    __s = operator_new(0x1080);
    memcpy(__s,param_1,0x1080);
  }
  return __s;
}
