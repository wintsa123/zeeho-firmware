// 功能：实现 currentWidget：处理相关业务逻辑；调用 QStackedLayout::currentWidget、FUN_4188011c，根据条件分支处理，返回处理结果。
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
