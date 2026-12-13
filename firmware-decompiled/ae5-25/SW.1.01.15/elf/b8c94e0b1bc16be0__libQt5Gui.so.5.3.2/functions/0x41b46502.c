// 功能：QSyntaxHighlighter：设置 格式。
// 名称：setFormat
// 地址：0x41b46502
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::setFormat(int, int, QTextCharFormat const&) */

void __thiscall
QSyntaxHighlighter::setFormat
          (QSyntaxHighlighter *this,int param_1,int param_2,QTextCharFormat *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (-1 < param_1) {
    iVar5 = *(int *)(this + 4);
    iVar3 = *(int *)(*(int *)(iVar5 + 0x48) + 4);
    if (param_1 < iVar3) {
      iVar4 = param_1 + param_2;
      if (iVar3 <= param_1 + param_2) {
        iVar4 = iVar3;
      }
      for (; param_1 < iVar4; param_1 = param_1 + 1) {
        puVar2 = *(uint **)(iVar5 + 0x48);
        if (1 < *puVar2) {
          if ((puVar2[2] & 0x7fffffff) == 0) {
            uVar1 = FUN_41b1db32(0,2);
            *(undefined4 *)(iVar5 + 0x48) = uVar1;
          }
          else {
            FUN_41b1e4a4(iVar5 + 0x48,puVar2[1],puVar2[2] & 0x7fffffff,0);
          }
        }
        QTextFormat::operator=
                  ((QTextFormat *)
                   (*(int *)(iVar5 + 0x48) + *(int *)(*(int *)(iVar5 + 0x48) + 0xc) + param_1 * 8),
                   (QTextFormat *)param_3);
      }
    }
  }
  return;
}
