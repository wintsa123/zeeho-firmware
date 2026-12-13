// 功能：QHash：查找 Node。
// 名称：findNode
// 地址：0x68004
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QStandardItem*, ScaleSetSlider*>::findNode(QStandardItem* const&, unsigned int*) const */

void __thiscall
QHash<QStandardItem*,ScaleSetSlider*>::findNode
          (QHash<QStandardItem*,ScaleSetSlider*> *this,QStandardItem **param_1,uint *param_2)

{
  int *piVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)this;
  if ((*(int *)(iVar3 + 0x18) == 0) && (param_2 == (uint *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*param_1 ^ *(uint *)(iVar3 + 0x1c);
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar2;
    }
  }
  if (*(int *)(iVar3 + 0x18) != 0) {
    __aeabi_uidivmod(uVar2);
    piVar1 = (int *)(*(int *)(iVar3 + 4) + extraout_r1 * 4);
    do {
      piVar1 = (int *)*piVar1;
      if ((int *)iVar3 == piVar1) break;
    } while ((uVar2 != piVar1[1]) || (*param_1 != (QStandardItem *)piVar1[2]));
  }
  return;
}
