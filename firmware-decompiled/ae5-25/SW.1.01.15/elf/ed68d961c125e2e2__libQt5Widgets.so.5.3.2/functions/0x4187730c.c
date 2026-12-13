// 功能：QBoxLayout：设置 Direction。
// 名称：setDirection
// 地址：0x4187730c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::setDirection(QBoxLayout::Direction) */

void __thiscall QBoxLayout::setDirection(QBoxLayout *this,uint param_2)

{
  undefined4 *puVar1;
  QSpacerItem *pQVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar6 = *(int *)(this + 4);
  if (*(uint *)(iVar6 + 0xb4) == param_2) {
    return;
  }
  if (*(uint *)(iVar6 + 0xb4) < 2 != param_2 < 2) {
    for (iVar7 = 0;
        iVar7 < *(int *)(*(int *)(iVar6 + 0x70) + 0xc) - *(int *)(*(int *)(iVar6 + 0x70) + 8);
        iVar7 = iVar7 + 1) {
      puVar1 = (undefined4 *)FUN_4187835a(iVar6 + 0x70,iVar7);
      if ((*(char *)((undefined4 *)*puVar1 + 2) != '\0') &&
         (pQVar2 = (QSpacerItem *)(**(code **)(**(int **)*puVar1 + 0x3c))(),
         pQVar2 != (QSpacerItem *)0x0)) {
        iVar3 = (**(code **)(*(int *)pQVar2 + 0x14))();
        if (iVar3 == 0) {
          (**(code **)(*(int *)pQVar2 + 8))(&local_30,pQVar2);
          uVar4 = uStack_2c;
          uVar5 = local_30;
        }
        else {
          uVar4 = 0;
          uVar5 = 0;
        }
        QSpacerItem::changeSize(pQVar2,uVar4,uVar5);
      }
    }
  }
  iVar7 = *(int *)this;
  *(uint *)(iVar6 + 0xb4) = param_2;
                    /* WARNING: Could not recover jumptable at 0x418773c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar7 + 0x30))(this);
  return;
}
