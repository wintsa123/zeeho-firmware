// 功能：实现 lengthValue：检查条件或比较数据并返回判断结果；调用 QCss::ValueExtractor::lengthValue、FUN_41b4ccf0、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：lengthValue
// 地址：0x41b49acc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::lengthValue(QCss::Declaration const&) */

undefined4 __thiscall QCss::ValueExtractor::lengthValue(ValueExtractor *this,Declaration *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QVariant *pQVar3;
  int iVar4;
  Value aVStack_30 [8];
  QVariant aQStack_28 [16];

  iVar2 = *(int *)param_1;
  pQVar3 = (QVariant *)aVStack_30;
  if ((*(uint *)(iVar2 + 0x18) & 0x3fffffff) == 0) {
    if (*(int *)(*(int *)(iVar2 + 0xc) + 4) < 1) {
      return 0;
    }
    lengthValue(aVStack_30);
    iVar4 = *(int *)param_1;
    iVar2 = FUN_41b4ccf0();
    ::QVariant::QVariant(aQStack_28,iVar2,aVStack_30,0);
    std::swap<QVariant::Private>((Private *)(iVar4 + 0x10),(Private *)aQStack_28);
    ::QVariant::~QVariant(aQStack_28);
  }
  else {
    pQVar3 = aQStack_28;
    FUN_41b4e42a(pQVar3,iVar2 + 0x10);
  }
  uVar1 = FUN_41b46a06(pQVar3,this + 4);
  return uVar1;
}
