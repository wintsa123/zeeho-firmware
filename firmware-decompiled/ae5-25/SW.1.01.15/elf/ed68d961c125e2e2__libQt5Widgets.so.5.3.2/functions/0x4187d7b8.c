// 功能：实现 activateRecursiveHelper：处理相关业务逻辑；调用 QLayout::activateRecursiveHelper，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：activateRecursiveHelper
// 地址：0x4187d7b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::activateRecursiveHelper(QLayoutItem*) */

void QLayout::activateRecursiveHelper(QLayoutItem *param_1)

{
  int *piVar1;
  QLayoutItem *pQVar2;
  int iVar3;

  (**(code **)(*(int *)param_1 + 0x30))();
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  if (piVar1 != (int *)0x0) {
    iVar3 = 0;
    while( true ) {
      pQVar2 = (QLayoutItem *)(**(code **)(*piVar1 + 0x4c))(piVar1,iVar3);
      if (pQVar2 == (QLayoutItem *)0x0) break;
      activateRecursiveHelper(pQVar2);
      iVar3 = iVar3 + 1;
    }
    *(byte *)(piVar1[1] + 0x54) = *(byte *)(piVar1[1] + 0x54) | 4;
  }
  return;
}
