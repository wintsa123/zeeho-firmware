// 功能：QTextStream：设置 GenerateByteOrderMark。
// 名称：setGenerateByteOrderMark
// 地址：0x4155d608
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setGenerateByteOrderMark(bool) */

void __thiscall QTextStream::setGenerateByteOrderMark(QTextStream *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 4) == 0) {
    if (param_1) {
      uVar2 = *(uint *)(iVar1 + 0x3c) & 0xfffffffe;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x3c) | 1;
    }
    *(uint *)(iVar1 + 0x3c) = uVar2;
  }
  return;
}
