// 功能：QMenu：设置 PlatformMenu。
// 名称：setPlatformMenu
// 地址：0x418e8720
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setPlatformMenu(QPlatformMenu*) */

void QMenu::setPlatformMenu(QPlatformMenu *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  Connection aCStack_34 [4];
  int local_30;
  int local_2c;

  FUN_418e8694(*(undefined4 *)(param_1 + 4));
  iVar5 = *(int *)(param_1 + 4);
  iVar7 = iVar5 + 400;
  iVar1 = FUN_4188b07a(iVar7);
  if (iVar1 == 0) {
    QWidget::actions();
    FUN_4186e858(&local_30,aCStack_34);
    local_2c = local_30 + 0x10 + *(int *)(local_30 + 8) * 4;
    FUN_4188acdc(aCStack_34);
    local_2c = local_30 + 0x10 + *(int *)(local_30 + 0xc) * 4;
    piVar4 = (int *)0x0;
    while( true ) {
      if (local_2c == local_30 + 0x10 + *(int *)(local_30 + 8) * 4) break;
      piVar2 = (int *)FUN_4186e0fe(iVar7);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x70))();
      uVar8 = *(undefined4 *)(local_2c + -4);
      local_2c = local_2c + -4;
      (**(code **)(*piVar2 + 0x30))(piVar2,uVar8);
      QObject::connect(aCStack_34,piVar2,"2activated()",uVar8,"1trigger()",0);
      QMetaObject::Connection::~Connection(aCStack_34);
      QObject::connect(aCStack_34,piVar2,"2hovered()",uVar8,"2hovered()",0);
      QMetaObject::Connection::~Connection(aCStack_34);
      FUN_418e81c6(uVar8,piVar2);
      piVar3 = (int *)FUN_4186e0fe(iVar7);
      (**(code **)(*piVar3 + 0x30))(piVar3,piVar2,piVar4);
      piVar4 = piVar2;
    }
    piVar4 = (int *)FUN_4186e0fe(iVar7);
    (**(code **)(*piVar4 + 0x3c))(piVar4,(*(byte *)(iVar5 + 0x114) & 0x1f) >> 4);
    piVar4 = (int *)FUN_4186e0fe(iVar7);
    pcVar6 = *(code **)(*piVar4 + 0x50);
    uVar8 = QWidget::isEnabled();
    (*pcVar6)(piVar4,uVar8);
    FUN_4188acdc(&local_30);
  }
  return;
}
