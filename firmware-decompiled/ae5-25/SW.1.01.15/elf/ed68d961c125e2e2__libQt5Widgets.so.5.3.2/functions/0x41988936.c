// 功能：QGraphicsAnchor：设置 SizePolicy。
// 名称：setSizePolicy
// 地址：0x41988936
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::setSizePolicy(QSizePolicy::Policy) */

void __thiscall QGraphicsAnchor::setSizePolicy(QGraphicsAnchor *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x48) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x48) = param_2;
                    /* WARNING: Could not recover jumptable at 0x4198281c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(iVar1 + 0x40) + 0x5c) + 0x18))();
  return;
}
