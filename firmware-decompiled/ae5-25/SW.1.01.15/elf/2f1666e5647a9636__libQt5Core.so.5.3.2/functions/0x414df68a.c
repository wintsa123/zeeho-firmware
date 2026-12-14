// 功能：实现 currentThread：处理相关业务逻辑；调用 QThread::currentThread、FUN_414e1770，返回处理结果。
// 名称：currentThread
// 地址：0x414df68a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::currentThread() */

undefined4 QThread::currentThread(void)

{
  int iVar1;

  iVar1 = FUN_414e1770(1);
  return *(undefined4 *)(iVar1 + 0x20);
}
