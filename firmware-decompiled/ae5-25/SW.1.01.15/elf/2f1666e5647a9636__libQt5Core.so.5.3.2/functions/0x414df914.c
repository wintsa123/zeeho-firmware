// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 100) + 0x28) 的值。
// 名称：eventDispatcher
// 地址：0x414df914
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::eventDispatcher() const */

undefined4 __thiscall QThread::eventDispatcher(QThread *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 100) + 0x28);
}
