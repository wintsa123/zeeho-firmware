// 功能：将调用转交给 getpid，不传入参数。
// 名称：applicationPid
// 地址：0x41599e1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationPid() */

void QCoreApplication::applicationPid(void)

{
  getpid();
  return;
}
