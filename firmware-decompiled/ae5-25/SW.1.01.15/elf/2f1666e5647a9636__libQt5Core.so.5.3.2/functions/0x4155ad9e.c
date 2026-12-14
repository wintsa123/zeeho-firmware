// 功能：实现 kill：处理相关业务逻辑；调用 QProcess::kill，根据条件分支处理，返回处理结果。
// 名称：kill
// 地址：0x4155ad9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::kill() */

void __thiscall QProcess::kill(QProcess *this)

{
  int __pid;

  __pid = *(int *)(*(int *)(this + 4) + 0x98);
  if (__pid == 0 && *(int *)(*(int *)(this + 4) + 0x9c) == 0) {
    return;
  }
  ::kill(__pid,9);
  return;
}
