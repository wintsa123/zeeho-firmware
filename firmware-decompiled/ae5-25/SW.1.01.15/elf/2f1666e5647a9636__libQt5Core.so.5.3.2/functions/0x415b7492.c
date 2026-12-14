// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::nextNode、QVariant::cmp，操作全局量 LAB_415b7506，根据条件分支处理，包含循环遍历。
// 名称：FUN_415b7492
// 地址：0x415b7492
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415b7492(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  QMapNodeBase *this;
  int iVar3;
  QMapNodeBase *this_00;

  iVar2 = *param_1;
  iVar3 = *param_2;
  if (*(int *)(iVar2 + 4) == *(int *)(iVar3 + 4)) {
    if (iVar2 != iVar3) {
      if (*(int *)(iVar2 + 0xc) == 0) {
        this = (QMapNodeBase *)(iVar2 + 8);
      }
      else {
        this = *(QMapNodeBase **)(iVar2 + 0x14);
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        this_00 = (QMapNodeBase *)(iVar3 + 8);
      }
      else {
        this_00 = *(QMapNodeBase **)(iVar3 + 0x14);
      }
      for (; this != (QMapNodeBase *)(*param_1 + 8);
          this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
        iVar2 = QVariant::cmp((QVariant *)(this + 0x10),(QVariant *)(this_00 + 0x10));
        if (iVar2 == 0) goto LAB_415b7506;
        iVar2 = operator<((QString *)(this + 0xc),(QString *)(this_00 + 0xc));
        if ((iVar2 != 0) ||
           (iVar2 = operator<((QString *)(this_00 + 0xc),(QString *)(this + 0xc)), iVar2 != 0))
        goto LAB_415b7506;
        this_00 = (QMapNodeBase *)QMapNodeBase::nextNode(this_00);
      }
    }
    uVar1 = 1;
  }
  else {
LAB_415b7506:
    uVar1 = 0;
  }
  return uVar1;
}
