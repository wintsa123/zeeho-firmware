// 功能：实现 combinedLayoutSpacing：处理相关业务逻辑；调用 QStyle::combinedLayoutSpacing、FUN_41897dac，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：combinedLayoutSpacing
// 地址：0x41898360
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::combinedLayoutSpacing(QFlags<QSizePolicy::ControlType>, QFlags<QSizePolicy::ControlType>,
   Qt::Orientation, QStyleOption*, QWidget*) const */

int __thiscall
QStyle::combinedLayoutSpacing
          (QStyle *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_128 [32];
  undefined1 auStack_a8 [132];

  puVar3 = local_128;
  iVar1 = FUN_41897dac(param_2,puVar3);
  iVar5 = -1;
  uVar7 = FUN_41897dac(param_3,auStack_a8);
  for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
    iVar4 = 0;
    while (iVar4 < (int)uVar7) {
      iVar2 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar2 = (**(code **)(*(int *)this + 0x88))
                        (this,*puVar3,*(undefined4 *)((int)((ulonglong)uVar7 >> 0x20) + iVar2),
                         param_4,param_5,param_6);
      if (iVar5 < iVar2) {
        iVar5 = iVar2;
      }
    }
    puVar3 = puVar3 + 1;
  }
  return iVar5;
}
