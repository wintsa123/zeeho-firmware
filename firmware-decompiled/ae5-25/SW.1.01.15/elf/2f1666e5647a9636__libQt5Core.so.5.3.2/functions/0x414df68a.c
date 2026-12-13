// 功能：功能未能确认；函数体调用了 FUN_414e1770。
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
