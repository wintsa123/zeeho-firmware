// 功能：实现 inputMethodEvent：处理相关业务逻辑；调用 QComboBox::inputMethodEvent、FUN_418ccfe8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inputMethodEvent
// 地址：0x418cd298
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::inputMethodEvent(QInputMethodEvent*) */

void __thiscall QComboBox::inputMethodEvent(QComboBox *this,QInputMethodEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x104);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x418cd2a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x14))(piVar1);
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0) {
    param_1[10] = (QInputMethodEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  FUN_418ccfe8(*(int *)(this + 4),param_1 + 0x14);
  return;
}
