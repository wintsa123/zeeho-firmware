// 功能：实现 widget：处理相关业务逻辑；调用 QStackedLayout::widget、FUN_4188011c，根据条件分支处理，返回处理结果。
// 名称：widget
// 地址：0x4187fad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::widget(int) const */

undefined4 __thiscall QStackedLayout::widget(QStackedLayout *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (-1 < param_1) {
    iVar3 = *(int *)(*(int *)(this + 4) + 0x70);
    if (param_1 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
      puVar1 = (undefined4 *)FUN_4188011c(*(int *)(this + 4) + 0x70);
                    /* WARNING: Could not recover jumptable at 0x4187fafa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*(int *)*puVar1 + 0x34))();
      return uVar2;
    }
  }
  return 0;
}
