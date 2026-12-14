// 功能：实现 run：解析输入并执行相应处理流程；调用 QThread::run、exec，返回处理结果。
// 名称：run
// 地址：0x414dfd6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::run() */

void QThread::run(void)

{
  QThread *in_r0;

  exec(in_r0);
  return;
}
