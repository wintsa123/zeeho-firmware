// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_001808b4
// 地址：0x1808b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001808b4(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)param_4[1];
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 0) {
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)MainMenu::staticMetaObject,0,&pvStack_10);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == MainMenu::signal_setMenu)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
