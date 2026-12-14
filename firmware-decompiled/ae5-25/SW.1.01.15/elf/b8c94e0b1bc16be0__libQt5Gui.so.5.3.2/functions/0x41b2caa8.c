// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6ab4、FUN_41ad7834、QVariant::~QVariant、QArrayData::deallocate、FUN_41ad6ade，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b2caa8
// 地址：0x41b2caa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2caa8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  QArrayData *pQVar7;
  QArrayData *pQVar8;
  QArrayData *pQVar9;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pQVar7 = (QArrayData *)*param_1;
    iVar1 = *(int *)(pQVar7 + 4);
    iVar6 = *(int *)(pQVar7 + 0xc);
    pQVar9 = pQVar7 + iVar6;
    while (pQVar3 = pQVar9, pQVar3 != pQVar7 + iVar6 + iVar1 * 4) {
      pQVar9 = pQVar3 + 4;
      if (((*(int *)pQVar3 != 0) && (iVar2 = FUN_41ad7834(), iVar2 == 0)) &&
         (pvVar5 = *(void **)pQVar3, pvVar5 != (void *)0x0)) {
        QVariant::~QVariant((QVariant *)((int)pvVar5 + 0x10));
        iVar2 = FUN_41ad6ab4(*(undefined4 *)((int)pvVar5 + 0xc));
        if (iVar2 == 0) {
          pQVar8 = *(QArrayData **)((int)pvVar5 + 0xc);
          iVar2 = *(int *)(pQVar8 + 0xc);
          iVar4 = *(int *)(pQVar8 + 4);
          for (pQVar3 = pQVar8 + iVar2; pQVar3 != pQVar8 + iVar4 * 0x18 + iVar2;
              pQVar3 = pQVar3 + 0x18) {
            QVariant::~QVariant((QVariant *)(pQVar3 + 8));
          }
          QArrayData::deallocate(pQVar8,0x18,8);
        }
        FUN_41ad6ade((int)pvVar5 + 4);
        operator_delete(pvVar5);
      }
    }
    QArrayData::deallocate(pQVar7,4,4);
  }
  return param_1;
}
