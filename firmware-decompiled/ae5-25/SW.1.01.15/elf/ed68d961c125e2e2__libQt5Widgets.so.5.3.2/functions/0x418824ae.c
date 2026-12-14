// 功能：实现 childAt_helper：处理相关业务逻辑；调用 QWidgetPrivate::childAt_helper、FUN_4188ac20、pointInsideRectAndMask、FUN_4188ac06、FUN_4188ac10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：childAt_helper
// 地址：0x418824ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::childAt_helper(QPoint const&, bool) const */

int __thiscall QWidgetPrivate::childAt_helper(QWidgetPrivate *this,QPoint *param_1,bool param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r3;
  QWidgetPrivate *pQStack_30;
  QPoint *pQStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  iVar4 = FUN_4188ac20(this + 0xc);
  if ((iVar4 != 0) || (iVar4 = pointInsideRectAndMask(this,param_1), iVar4 == 0)) {
    return 0;
  }
  pQStack_30 = this;
  pQStack_2c = param_1;
  uStack_28 = (uint)param_2;
  uStack_24 = extraout_r3;
  iVar4 = FUN_4188ac06(this + 0xc);
  do {
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return 0;
      }
      puVar1 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar4);
      iVar2 = FUN_4188a9ce(*puVar1);
    } while ((((iVar2 == 0) || (*(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f < 0)) ||
             (iVar3 = FUN_4188ab80(), iVar3 != 0)) ||
            ((iVar3 = FUN_418739be(iVar2,0x33), iVar3 != 0 ||
             ((iVar3 = *(int *)(iVar2 + 0x14), param_2 != 0 &&
              ((int)((uint)*(byte *)(iVar3 + 0xe) << 0x1d) < 0))))));
    pQStack_30 = *(QWidgetPrivate **)param_1;
    pQStack_2c = *(QPoint **)(param_1 + 4);
    uStack_28 = *(uint *)(iVar3 + 0x10);
    uStack_24 = *(undefined4 *)(iVar3 + 0x14);
    FUN_4188a938(&pQStack_30,&uStack_28);
    iVar3 = pointInsideRectAndMask(*(QWidgetPrivate **)(iVar2 + 4),(QPoint *)&pQStack_30);
  } while (iVar3 == 0);
  iVar4 = childAtRecursiveHelper(*(QPoint **)(iVar2 + 4),SUB41(&pQStack_30,0));
  if (iVar4 != 0) {
    iVar2 = iVar4;
  }
  return iVar2;
}
