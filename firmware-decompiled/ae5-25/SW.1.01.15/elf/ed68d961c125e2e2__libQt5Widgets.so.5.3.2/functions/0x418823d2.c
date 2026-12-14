// 功能：实现 childAtRecursiveHelper：处理相关业务逻辑；调用 QWidgetPrivate::childAtRecursiveHelper、FUN_4188ac06、FUN_4188ac10、FUN_4188a9ce、FUN_4188ab80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：childAtRecursiveHelper
// 地址：0x418823d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::childAtRecursiveHelper(QPoint const&, bool) const */

int QWidgetPrivate::childAtRecursiveHelper(QPoint *param_1,bool param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_r2;
  undefined4 in_r3;
  QPoint *local_30;
  undefined4 *puStack_2c;
  int local_28;
  undefined4 uStack_24;

  puVar5 = (undefined4 *)(uint)param_2;
  local_30 = param_1;
  puStack_2c = puVar5;
  local_28 = in_r2;
  uStack_24 = in_r3;
  iVar1 = FUN_4188ac06(param_1 + 0xc);
  do {
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return 0;
      }
      puVar2 = (undefined4 *)FUN_4188ac10(param_1 + 0xc,iVar1);
      iVar3 = FUN_4188a9ce(*puVar2);
    } while ((((iVar3 == 0) || (*(int *)(*(int *)(iVar3 + 0x14) + 8) << 0x1f < 0)) ||
             (iVar4 = FUN_4188ab80(), iVar4 != 0)) ||
            ((iVar4 = FUN_418739be(iVar3,0x33), iVar4 != 0 ||
             ((iVar4 = *(int *)(iVar3 + 0x14), in_r2 != 0 &&
              ((int)((uint)*(byte *)(iVar4 + 0xe) << 0x1d) < 0))))));
    local_30 = (QPoint *)*puVar5;
    puStack_2c = (undefined4 *)puVar5[1];
    local_28 = *(int *)(iVar4 + 0x10);
    uStack_24 = *(undefined4 *)(iVar4 + 0x14);
    FUN_4188a938(&local_30,&local_28);
    iVar4 = pointInsideRectAndMask(*(QWidgetPrivate **)(iVar3 + 4),(QPoint *)&local_30);
  } while (iVar4 == 0);
  iVar1 = childAtRecursiveHelper(*(QPoint **)(iVar3 + 4),SUB41(&local_30,0));
  if (iVar1 != 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}
