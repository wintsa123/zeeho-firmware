// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186f200、FUN_4188e854、FUN_41971218、FUN_41960af2、FUN_4196007a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41967c56
// 地址：0x41967c56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41967c56(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  QAbstractScrollArea *this;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;

  if (param_2 != 0) {
    param_2 = param_2 + -8;
  }
  local_24 = param_3;
  uVar1 = FUN_4186f200();
  FUN_4188e854(uVar1,param_2,local_24);
  piVar2 = (int *)FUN_41971218(param_1 + 400,&local_24);
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    FUN_41960af2(auStack_20,param_1 + 0x100);
    while (iVar3 = FUN_4196007a(auStack_20), iVar3 != 0) {
      this = (QAbstractScrollArea *)*local_18;
      for (; local_1c != 0; local_1c = local_1c + -1) {
        uVar1 = QAbstractScrollArea::viewport(this);
        QWidget::ungrabGesture(uVar1,local_24);
      }
      local_18 = local_18 + 1;
    }
    FUN_41891120(auStack_20);
  }
  return;
}
