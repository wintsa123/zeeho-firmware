// 功能：实现 errorString：输出日志或调试信息；调用 QRegExp::errorString、isValid、FUN_414d5462、FUN_414dabfa，根据条件分支处理，返回处理结果。
// 名称：errorString
// 地址：0x41508e3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::errorString() const */

void QRegExp::errorString(void)

{
  undefined4 *in_r0;
  int iVar1;
  QRegExp *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *in_r0 = *(undefined4 *)(**(int **)in_r1 + 0x74);
    FUN_414d5462();
  }
  else {
    FUN_414dabfa();
  }
  return;
}
