// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::objectName、FUN_418d7aac、FUN_4186e0ca、FUN_418dc2e8、FUN_418d85e6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418dc14c
// 地址：0x418dc14c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418dc14c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [16];
  QWidget aQStack_48 [16];
  QDesktopWidget aQStack_38 [28];

  QObject::objectName();
  FUN_418d7aac(auStack_5c,param_1,aQStack_38);
  FUN_4186e0ca(aQStack_38);
  iVar2 = FUN_418dc2e8(auStack_5c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_418d85e6(param_1,auStack_5c);
    pvVar6 = (void *)puVar3[2];
    pvVar4 = operator_new(0xc);
    FUN_418d4fd6(pvVar4,param_2);
    cVar1 = *(char *)((int)pvVar6 + 5);
    *puVar3 = pvVar4;
    if (cVar1 != '\0') {
      QDesktopWidget::QDesktopWidget(aQStack_38);
      QDesktopWidget::screenGeometry(aQStack_48);
      FUN_418d6dd2(auStack_58,*(undefined4 *)((int)pvVar6 + 8),*(undefined4 *)((int)pvVar6 + 0xc),
                   *(undefined4 *)((int)pvVar6 + 0x10),*(undefined4 *)((int)pvVar6 + 0x14),
                   aQStack_48);
      FUN_418d5a1a(param_2[1],1,1,auStack_58);
      QDesktopWidget::~QDesktopWidget(aQStack_38);
    }
    uVar5 = 1;
    (**(code **)(*param_2 + 0x34))(param_2,*(byte *)((int)pvVar6 + 4) ^ 1);
    puVar3[2] = 0;
    FUN_4186e0ca(pvVar6);
    operator_delete(pvVar6);
  }
  else {
    uVar5 = 0;
  }
  FUN_4189290c(auStack_5c);
  return uVar5;
}
