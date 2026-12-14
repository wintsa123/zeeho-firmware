// 功能：实现 errorString：输出日志或调试信息；调用 QStateMachine::errorString、FUN_414d5462，返回处理结果。
// 名称：errorString
// 地址：0x415c187a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::errorString() const */

void QStateMachine::errorString(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x94);
  FUN_414d5462();
  return;
}
