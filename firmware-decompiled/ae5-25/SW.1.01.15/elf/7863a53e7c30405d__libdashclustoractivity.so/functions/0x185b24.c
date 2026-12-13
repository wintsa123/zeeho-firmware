// 功能：发出 Upgrade 的 signal_startVerifyDownloadMd5File 信号。
// 名称：signal_startVerifyDownloadMd5File
// 地址：0x185b24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::signal_startVerifyDownloadMd5File() */

void __thiscall Upgrade::signal_startVerifyDownloadMd5File(Upgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,6,(void **)0x0);
  return;
}
