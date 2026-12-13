// 功能：QTextDocument：设置 DocumentMargin。
// 名称：setDocumentMargin
// 地址：0x41b28540
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setDocumentMargin(float) */

void __thiscall QTextDocument::setDocumentMargin(QTextDocument *this,float param_1)

{
  QTextFormat *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  QTextFrameFormat aQStack_20 [8];

  iVar3 = *(int *)(this + 4);
  if (*(float *)(iVar3 + 0x110) != param_1) {
    *(float *)(iVar3 + 0x110) = param_1;
    pQVar1 = (QTextFormat *)rootFrame(this);
    FUN_41b2c6bc(aQStack_20,pQVar1);
    QTextFrameFormat::setMargin(aQStack_20,param_1);
    QTextObject::setFormat(pQVar1);
    piVar4 = *(int **)(iVar3 + 0x94);
    if (piVar4 != (int *)0x0) {
      uVar2 = FUN_41b2c6f0(iVar3);
      (**(code **)(*piVar4 + 0x48))(piVar4,0,0,uVar2);
    }
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  }
  return;
}
