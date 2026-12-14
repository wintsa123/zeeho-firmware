// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessible::isActive、QTextCursor::QTextCursor、QTextCursor::setPosition、QTextCursor::selectedText、QString::QString，操作全局量 PTR_FUN_4190e338_1_41a2c154、PTR_FUN_4190e300_1_41a2c168，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190a054
// 地址：0x4190a054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190a054(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  QAccessibleEvent *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QTextCursor aQStack_34 [4];
  int local_30;
  undefined4 local_2c [2];

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = QAccessible::isActive();
  if (((iVar1 != 0) && (iVar1 = *(int *)(*(int *)(iVar4 + 4) + 8), iVar1 != 0)) &&
     ((int)((uint)*(byte *)(*(int *)(iVar1 + 4) + 0x10) << 0x1f) < 0)) {
    QTextCursor::QTextCursor(aQStack_34,*(QTextDocument **)(param_1 + 0x40));
    QTextCursor::setPosition(aQStack_34,param_2,0);
    QTextCursor::setPosition(aQStack_34,param_2 + param_4,1);
    QTextCursor::selectedText();
    QString::QString((QString *)local_2c,param_3,0x20);
    iVar1 = *(int *)(iVar4 + 4);
    if (param_3 == 0) {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      pQVar2 = operator_new(0x1c);
      iVar1 = *(int *)(local_30 + 4);
      *(undefined4 *)(pQVar2 + 8) = uVar3;
      *(undefined4 *)(pQVar2 + 0xc) = 0xffffffff;
      *(int *)(pQVar2 + 0x10) = iVar1 + param_2;
      *(undefined4 *)(pQVar2 + 4) = 0x11b;
      *(int *)(pQVar2 + 0x14) = param_2;
      *(int *)(pQVar2 + 0x18) = local_30;
      *(undefined ***)pQVar2 = &PTR_FUN_4190e338_1_41a2c154;
      FUN_4186dff2();
      uVar3 = 0x11e;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      if (param_4 == 0) {
        pQVar2 = operator_new(0x1c);
        *(undefined4 *)(pQVar2 + 0xc) = 0xffffffff;
        *(int *)(pQVar2 + 0x10) = param_2;
        *(undefined4 *)(pQVar2 + 4) = 0x11b;
        *(undefined4 *)(pQVar2 + 8) = uVar3;
        *(int *)(pQVar2 + 0x14) = param_2;
        *(undefined ***)pQVar2 = &PTR_FUN_4190e300_1_41a2c168;
        *(undefined4 *)(pQVar2 + 0x18) = local_2c[0];
        FUN_4186dff2();
        uVar3 = 0x11f;
      }
      else {
        pQVar2 = operator_new(0x20);
        iVar1 = *(int *)(local_30 + 4);
        *(undefined4 *)(pQVar2 + 0xc) = 0xffffffff;
        *(int *)(pQVar2 + 0x10) = iVar1 + param_2;
        *(undefined4 *)(pQVar2 + 4) = 0x11b;
        *(undefined4 *)(pQVar2 + 8) = uVar3;
        *(int *)(pQVar2 + 0x14) = param_2;
        *(undefined ***)pQVar2 = &PTR_FUN_4190e2c0_1_41a2c17c;
        *(undefined4 *)(pQVar2 + 0x18) = local_2c[0];
        FUN_4186dff2();
        *(int *)(pQVar2 + 0x1c) = local_30;
        FUN_4186dff2();
        uVar3 = 0x120;
      }
    }
    *(undefined4 *)(pQVar2 + 4) = uVar3;
    QAccessible::updateAccessibility(pQVar2);
    (**(code **)(*(int *)pQVar2 + 4))(pQVar2);
    FUN_4186e0ca((QString *)local_2c);
    FUN_4186e0ca(&local_30);
    QTextCursor::~QTextCursor(aQStack_34);
  }
  return;
}
