// 功能：QBoxLayout：设置 StretchFactor。
// 名称：setStretchFactor
// 地址：0x418771f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::setStretchFactor(QWidget*, int) */

undefined4 __thiscall QBoxLayout::setStretchFactor(QBoxLayout *this,QWidget *param_1,int param_2)

{
  undefined4 *puVar1;
  QWidget *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != (QWidget *)0x0) {
    iVar5 = *(int *)(this + 4);
    for (iVar4 = 0; iVar3 = *(int *)(iVar5 + 0x70),
        iVar4 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar4 = iVar4 + 1) {
      puVar1 = (undefined4 *)FUN_4187835a(iVar5 + 0x70,iVar4);
      puVar1 = (undefined4 *)*puVar1;
      pQVar2 = (QWidget *)(**(code **)(*(int *)*puVar1 + 0x34))();
      if (param_1 == pQVar2) {
        iVar4 = *(int *)this;
        puVar1[1] = param_2;
        (**(code **)(iVar4 + 0x30))(this);
        return 1;
      }
    }
  }
  return 0;
}
