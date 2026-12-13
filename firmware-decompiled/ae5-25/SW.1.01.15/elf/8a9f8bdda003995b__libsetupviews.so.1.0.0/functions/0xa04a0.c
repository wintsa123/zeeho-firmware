// 功能：QHash：查找 Node。
// 名称：findNode
// 地址：0xa04a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<SmartPhoneManager::SPhoneType,
   SmartPhoneListView::SmartPhoneDisp_t>::findNode(SmartPhoneManager::SPhoneType const&, unsigned
   int*) const */

void __thiscall
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::findNode
          (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this,
          SPhoneType *param_1,uint *param_2)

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
    uVar2 = *(uint *)(iVar3 + 0x1c) ^ *(uint *)param_1;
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
    } while ((uVar2 != piVar1[1]) || (*(int *)param_1 != piVar1[2]));
  }
  return;
}
