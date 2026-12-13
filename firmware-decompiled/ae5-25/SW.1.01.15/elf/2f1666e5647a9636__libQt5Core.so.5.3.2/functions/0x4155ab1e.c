// 功能：QProcess：关闭 ReadChannel。
// 名称：closeReadChannel
// 地址：0x4155ab1e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::closeReadChannel(QProcess::ProcessChannel) */

void __thiscall QProcess::closeReadChannel(QProcess *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_2 == 0) {
    *(byte *)(iVar1 + 0x104) = *(byte *)(iVar1 + 0x104) | 4;
    return;
  }
  *(byte *)(iVar1 + 0x134) = *(byte *)(iVar1 + 0x134) | 4;
  return;
}
