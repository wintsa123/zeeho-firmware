// 功能：功能未能确认；函数体调用了 FUN_4188011c。
// 名称：currentWidget
// 地址：0x4187fab4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::currentWidget() const */

undefined4 __thiscall QStackedLayout::currentWidget(QStackedLayout *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(this + 4) + 0x74) < 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_4188011c(*(int *)(this + 4) + 0x70);
                    /* WARNING: Could not recover jumptable at 0x4187face. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)*puVar1 + 0x34))();
  return uVar2;
}
