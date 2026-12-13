// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：sig_ReUploadSta
// 地址：0x1846f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::sig_ReUploadSta(int) */

void __thiscall CustomFunction::sig_ReUploadSta(CustomFunction *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,&local_10);
  return;
}
