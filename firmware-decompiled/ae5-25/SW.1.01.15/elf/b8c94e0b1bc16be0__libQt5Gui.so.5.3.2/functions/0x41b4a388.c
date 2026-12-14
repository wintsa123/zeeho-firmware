// 功能：实现 declarationsForNode：处理相关业务逻辑；调用 QCss::StyleSelector::declarationsForNode、styleRulesForNode、FUN_41b2cbaa、Selector::pseudoElement、Selector::pseudoClass，操作全局量 LAB_41b4a3fe、LAB_41b4a3ec，根据条件分支处理，包含循环遍历。
// 名称：declarationsForNode
// 地址：0x41b4a388
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::declarationsForNode(QCss::StyleSelector::NodePtr, char const*) */

undefined4 *
QCss::StyleSelector::declarationsForNode
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar4 = 0;
  *param_1 = &QArrayData::shared_null;
  styleRulesForNode(&local_38);
  do {
    if (*(int *)(local_38 + 4) <= iVar4) {
      FUN_41b2cbaa(&local_38);
      return param_1;
    }
    iVar3 = *(int *)(local_38 + iVar4 * 0xc + *(int *)(local_38 + 0xc));
    iVar2 = *(int *)(iVar3 + 0xc);
    Selector::pseudoElement();
    if (param_4 == 0) {
LAB_41b4a3fe:
      if ((*(int *)(local_34 + 4) == 0) &&
         ((lVar5 = Selector::pseudoClass((ulonglong *)(iVar3 + iVar2)), lVar5 == 1 ||
          (lVar5 == 0x100)))) goto LAB_41b4a3ec;
    }
    else {
      FUN_41ae827e(&local_30,param_4);
      iVar1 = QString::operator==((QString *)&local_34,local_30,uStack_2c);
      if (iVar1 == 0) goto LAB_41b4a3fe;
LAB_41b4a3ec:
      FUN_41b4d748(param_1,local_38 + iVar4 * 0xc + *(int *)(local_38 + 0xc) + 4);
    }
    iVar4 = iVar4 + 1;
    FUN_41ad6ade((QString *)&local_34);
  } while( true );
}
