// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：do_button_click
// 地址：0xdf8c6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::do_button_click(int, int) */

void __thiscall KeyDelegate::do_button_click(KeyDelegate *this,int param_1,int param_2)

{
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  switch(param_1) {
  case 0x1100225:
    if (param_2 == 2) {
      param_2 = 5;
LAB_000df8ec:
      piStack_c = &iStack_14;
      pvStack_10 = (void *)0x0;
      iStack_14 = param_2;
      QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,&pvStack_10);
      return;
    }
    if (param_2 == 1) {
      iStack_14 = 5;
LAB_000df8f4:
      piStack_c = &iStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,&pvStack_10);
      return;
    }
    break;
  case 0x1100226:
    if (param_2 == 2) {
      param_2 = 4;
      goto LAB_000df8ec;
    }
    if (param_2 == 1) {
      iStack_14 = 4;
      goto LAB_000df8f4;
    }
    break;
  case 0x1100227:
    if (param_2 == 2) {
      param_2 = 1;
      goto LAB_000df8ec;
    }
    iStack_14 = 1;
    if (param_2 == 1) goto LAB_000df8f4;
    break;
  case 0x110022b:
    if (param_2 == 2) goto LAB_000df8ec;
    if (param_2 == 1) {
      iStack_14 = 2;
      goto LAB_000df8f4;
    }
    break;
  case 0x110022e:
    if (param_2 == 2) {
      param_2 = 3;
      goto LAB_000df8ec;
    }
    if (param_2 == 1) {
      iStack_14 = 3;
      goto LAB_000df8f4;
    }
  }
  return;
}
