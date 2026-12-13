// 功能：QIcon：添加 Pixmap。
// 名称：addPixmap
// 地址：0x41b00582
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::addPixmap(QPixmap const&, QIcon::Mode, QIcon::State) */

void __thiscall QIcon::addPixmap(QIcon *this,QPixmap *param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r2;

  iVar1 = QPixmap::isNull(param_1);
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)this == 0) {
    operator_new(0x10);
    FUN_41afffb8();
    *(undefined4 *)this = extraout_r2;
    puVar2 = operator_new(8);
    *puVar2 = &PTR_FUN_41b00a08_1_41bf1a58;
    puVar2[1] = &QArrayData::shared_null;
    **(undefined4 **)this = puVar2;
  }
  else {
    detach(this);
  }
                    /* WARNING: Could not recover jumptable at 0x41b005dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)**(undefined4 **)this + 0x14))
            ((int *)**(undefined4 **)this,param_1,param_3,param_4);
  return;
}
