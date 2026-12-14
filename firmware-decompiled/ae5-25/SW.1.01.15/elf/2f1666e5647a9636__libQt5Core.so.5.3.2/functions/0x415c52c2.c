// 功能：实现 stop：清理、释放相关资源或注销对象；调用 QStateMachine::stop、QStateMachinePrivate::processEvents，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stop
// 地址：0x415c52c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::stop() */

void __thiscall QStateMachine::stop(QStateMachine *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x6c) == 1) {
    *(undefined1 *)(iVar1 + 0x72) = 1;
    return;
  }
  if (*(int *)(iVar1 + 0x6c) == 2) {
    *(undefined1 *)(iVar1 + 0x72) = 1;
    QStateMachinePrivate::processEvents();
    return;
  }
  return;
}
