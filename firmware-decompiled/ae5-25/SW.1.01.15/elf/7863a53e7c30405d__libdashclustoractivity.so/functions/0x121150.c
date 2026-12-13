// 功能：将调用转交给 QThread::run，不传入参数。
// 名称：run
// 地址：0x121150
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::run() */

void MusicThread::run(void)

{
  QThread::run();
  return;
}
