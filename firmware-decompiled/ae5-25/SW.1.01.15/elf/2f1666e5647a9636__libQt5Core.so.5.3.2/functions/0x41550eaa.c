// 功能：QDir：比较两个值是否相等。
// 名称：operator==
// 地址：0x41550eaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::TEMPNAMEPLACEHOLDERVALUE(QDir const&) const */

bool __thiscall QDir::operator==(QDir *this,QDir *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QDir *pQStack_30;
  QDir *apQStack_2c [2];

  iVar5 = *(int *)this;
  iVar4 = *(int *)param_1;
  if (iVar5 != iVar4) {
    pQStack_30 = this;
    apQStack_2c[0] = param_1;
    if (*(int **)(iVar5 + 0x1c) == (int *)0x0) {
      if (*(int *)(iVar4 + 0x1c) != 0) {
        return false;
      }
      uVar3 = 1;
    }
    else {
      if (*(int *)(iVar4 + 0x1c) == 0) {
        return false;
      }
      iVar1 = (**(code **)(**(int **)(iVar5 + 0x1c) + 0x48))();
      iVar2 = (**(code **)(**(int **)(iVar4 + 0x1c) + 0x48))();
      if (iVar1 != iVar2) {
        return false;
      }
      uVar3 = (**(code **)(**(int **)(iVar5 + 0x1c) + 0x48))();
    }
    if (*(int *)(iVar5 + 0x18) != *(int *)(iVar4 + 0x18)) {
      return false;
    }
    if (*(int *)(iVar5 + 0x14) != *(int *)(iVar4 + 0x14)) {
      return false;
    }
    iVar1 = FUN_415527a8(iVar5 + 0x10,iVar4 + 0x10);
    if (iVar1 == 0) {
      return false;
    }
    FUN_41573670(&pQStack_30,iVar5 + 0x20);
    FUN_41573670((QString *)apQStack_2c,iVar4 + 0x20);
    iVar1 = ::operator==((QString *)&pQStack_30,(QString *)apQStack_2c);
    FUN_414d7bdc((QString *)apQStack_2c);
    FUN_414d7bdc(&pQStack_30);
    if (iVar1 == 0) {
      iVar1 = exists(this);
      if (iVar1 == 0) {
        iVar1 = exists(param_1);
        if (iVar1 == 0) {
          FUN_4155284c(iVar5);
          FUN_4155284c(iVar4);
          FUN_41573670(&pQStack_30,iVar5 + 0x30);
          FUN_41573670((QString *)apQStack_2c,iVar4 + 0x30);
          iVar4 = QString::compare((QString *)&pQStack_30,(QString *)apQStack_2c,uVar3);
          goto LAB_41550fb0;
        }
      }
      else {
        iVar4 = exists(param_1);
        if (iVar4 != 0) {
          canonicalPath();
          canonicalPath();
          iVar4 = QString::compare((QString *)&pQStack_30,(QString *)apQStack_2c,uVar3);
LAB_41550fb0:
          FUN_414d7bdc((QString *)apQStack_2c);
          FUN_414d7bdc(&pQStack_30);
          return iVar4 == 0;
        }
      }
      return false;
    }
  }
  return true;
}
