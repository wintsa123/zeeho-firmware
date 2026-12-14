// 功能：实现 replaceWidget：处理相关业务逻辑；调用 QLayout::replaceWidget、operator_new、QLayoutItem::setAlignment、addChildWidget，操作全局量 PTR__QWidgetItem_41a285d0，根据条件分支处理，包含循环遍历。
// 名称：replaceWidget
// 地址：0x4187db56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::replaceWidget(QWidget*, QWidget*, QFlags<Qt::FindChildOption>) */

int __thiscall QLayout::replaceWidget(QLayout *this,int param_1,QWidget *param_2,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QLayoutItem *pQVar4;
  int iVar5;
  int *piVar6;

  piVar6 = *(int **)(this + 4);
  if ((param_1 != 0) && (param_2 != (QWidget *)0x0)) {
    for (iVar5 = 0; iVar1 = (**(code **)(*(int *)this + 0x58))(this), iVar5 < iVar1;
        iVar5 = iVar5 + 1) {
      piVar2 = (int *)(**(code **)(*(int *)this + 0x4c))(this,iVar5);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x34))();
        if (param_1 == iVar1) {
          pQVar4 = operator_new(0xc);
          *(undefined4 *)(pQVar4 + 4) = 0;
          iVar1 = piVar2[1];
          *(QWidget **)(pQVar4 + 8) = param_2;
          *(undefined ***)pQVar4 = &PTR__QWidgetItem_41a285d0;
          QLayoutItem::setAlignment(pQVar4,iVar1);
          iVar5 = (**(code **)(*piVar6 + 8))(piVar6,iVar5,pQVar4);
          if (iVar5 == 0) {
            (**(code **)(*(int *)pQVar4 + 4))(pQVar4);
            return 0;
          }
          addChildWidget(this,param_2);
          return iVar5;
        }
        iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2);
        if ((iVar1 != 0) && ((param_4 & 1) != 0)) {
          uVar3 = (**(code **)(*piVar2 + 0x38))(piVar2);
          iVar1 = replaceWidget((QLayout *)uVar3,param_1,param_2,param_4);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      }
    }
  }
  return 0;
}
