// 功能：实现 getLayoutPosition：查询、读取或获取所需数据；调用 QFormLayout::getLayoutPosition、FUN_4187a66e、FUN_4187a62e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getLayoutPosition
// 地址：0x41878cbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::getLayoutPosition(QLayout*, int*, QFormLayout::ItemRole*) const */

void __thiscall
QFormLayout::getLayoutPosition(QFormLayout *this,QLayout *param_1,int *param_2,ItemRole *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  QLayout *pQVar4;
  int iVar5;
  QLayout *pQVar6;
  undefined1 auStack_a0 [128];

  pQVar6 = param_1 + 8;
  iVar3 = (**(code **)(*(int *)this + 0x58))();
  iVar5 = 0;
  if (param_1 == (QLayout *)0x0) {
    pQVar6 = (QLayout *)0x0;
  }
  while ((iVar5 < iVar3 &&
         (pQVar4 = (QLayout *)(**(code **)(*(int *)this + 0x4c))(this,iVar5), pQVar6 != pQVar4))) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = *(int *)(this + 4);
  iVar3 = FUN_4187a66e(iVar5 + 0x80);
  if (iVar3 == 0) {
    iVar3 = -1;
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_4187a62e(iVar5 + 0x7c,auStack_a0 + 0x8c,0);
    if (uVar2 == 0xffffffff) {
      uVar1 = 0xffffffff;
      iVar3 = -1;
    }
    else {
      uVar1 = uVar2 & 1;
      iVar3 = (int)uVar2 / 2;
      if ((int)uVar2 < 0) {
        uVar1 = -uVar1;
      }
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  if ((param_3 != (ItemRole *)0x0) && (uVar1 != 0xffffffff)) {
    if ((uVar1 == 1) &&
       (*(char *)(*(int *)(*(int *)(iVar5 + 0x7c) + iVar3 * 8 + 4 +
                          *(int *)(*(int *)(iVar5 + 0x7c) + 0xc)) + 4) != '\0')) {
      *(undefined4 *)param_3 = 2;
    }
    else {
      *(uint *)param_3 = uVar1;
    }
  }
  return;
}
