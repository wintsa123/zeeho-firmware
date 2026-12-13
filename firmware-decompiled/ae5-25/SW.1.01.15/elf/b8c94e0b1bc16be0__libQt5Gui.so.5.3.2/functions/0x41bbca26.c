// 功能：QStandardItem：设置 数据。
// 名称：setData
// 地址：0x41bbca26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::setData(QVariant const&, int) */

void __thiscall QStandardItem::setData(QStandardItem *this,QVariant *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QVariant aQStack_48 [16];
  int local_38 [2];
  QVariant aQStack_30 [20];

  iVar4 = *(int *)(this + 4);
  if (param_2 == 2) {
    param_2 = 0;
  }
  iVar5 = iVar4 + 0xc;
  FUN_41bbe670(iVar5);
  piVar3 = (int *)(*(int *)(iVar4 + 0xc) + *(int *)(*(int *)(iVar4 + 0xc) + 0xc));
  do {
    FUN_41bbe670(iVar5);
    piVar1 = (int *)FUN_41bba6ae(*(undefined4 *)(iVar4 + 0xc));
    if (piVar3 == piVar1) {
      ::QVariant::QVariant(aQStack_48,param_1);
      local_38[0] = param_2;
      ::QVariant::QVariant(aQStack_30,aQStack_48);
      FUN_41bbe588(iVar5,local_38);
      ::QVariant::~QVariant(aQStack_30);
      ::QVariant::~QVariant(aQStack_48);
LAB_41bbca86:
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbb2b2(*(undefined4 *)(*(int *)(iVar4 + 4) + 4),this);
      }
      return;
    }
    if (*piVar3 == param_2) {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0) {
        FUN_41bbe6a0(iVar5,piVar3,piVar3 + 6);
      }
      else {
        iVar5 = ::QVariant::type();
        iVar2 = ::QVariant::type();
        if ((iVar5 == iVar2) && (iVar5 = ::QVariant::cmp((QVariant *)(piVar3 + 2)), iVar5 != 0)) {
          return;
        }
        ::QVariant::operator=((QVariant *)(piVar3 + 2),param_1);
      }
      goto LAB_41bbca86;
    }
    piVar3 = piVar3 + 6;
  } while( true );
}
