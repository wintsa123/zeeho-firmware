// 功能：发出 Upgrade 的 signal_startVerifyPackBinFileProgress 信号。
// 名称：signal_startVerifyPackBinFileProgress
// 地址：0x185c34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::signal_startVerifyPackBinFileProgress(int) */

void __thiscall Upgrade::signal_startVerifyPackBinFileProgress(Upgrade *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0xd,&local_10);
  return;
}
