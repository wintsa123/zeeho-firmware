// 功能：QCommandLineParser：添加 Option。
// 名称：addOption
// 地址：0x414e6bd4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::addOption(QCommandLineOption const&) */

undefined4 __thiscall
QCommandLineParser::addOption(QCommandLineParser *this,QCommandLineOption *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QHashData *this_00;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int *local_30;

  QCommandLineOption::names();
  if (*(int *)(local_40 + 0xc) == *(int *)(local_40 + 8)) {
LAB_414e6c0c:
    uVar6 = 0;
  }
  else {
    FUN_414e7a20(auStack_38,&local_40);
    while (iVar2 = FUN_414e78b8(auStack_38), piVar1 = local_30, iVar2 != 0) {
      for (; local_34 != 0; local_34 = local_34 + -1) {
        iVar2 = *(int *)this;
        piVar3 = (int *)FUN_414e79c6(iVar2 + 8,piVar1,0);
        if (*piVar3 != *(int *)(iVar2 + 8)) {
          FUN_414dac86(auStack_38);
          goto LAB_414e6c0c;
        }
      }
      local_30 = local_30 + 1;
    }
    FUN_414dac86(auStack_38);
    FUN_414e7ef4(*(int *)this + 4,param_1);
    iVar2 = (*(int *)(*(int *)(*(int *)this + 4) + 0xc) - *(int *)(*(int *)(*(int *)this + 4) + 8))
            + -1;
    FUN_414e7a20(auStack_38,&local_40);
    while (iVar4 = FUN_414e78b8(auStack_38), piVar1 = local_30, iVar4 != 0) {
      for (; local_34 != 0; local_34 = local_34 + -1) {
        iVar4 = *(int *)this;
        iVar7 = iVar4 + 8;
        FUN_414e7a48(iVar7);
        piVar3 = (int *)FUN_414e79c6(iVar7,piVar1,&local_3c);
        this_00 = (QHashData *)*piVar3;
        if (this_00 == *(QHashData **)(iVar4 + 8)) {
          if (*(int *)(this_00 + 0x18) <= *(int *)(this_00 + 0xc)) {
            QHashData::rehash(this_00,*(short *)(this_00 + 0x16) + 1);
            piVar3 = (int *)FUN_414e79c6(iVar7,piVar1,&local_3c);
          }
          iVar7 = local_3c;
          piVar5 = (int *)QHashData::allocateNode(*(QHashData **)(iVar4 + 8),4);
          *piVar5 = *piVar3;
          piVar5[1] = iVar7;
          piVar5[2] = *piVar1;
          FUN_414d5462();
          iVar4 = *(int *)(iVar4 + 8);
          piVar5[3] = iVar2;
          iVar7 = *(int *)(iVar4 + 0xc);
          *piVar3 = (int)piVar5;
          *(int *)(iVar4 + 0xc) = iVar7 + 1;
        }
        else {
          *(int *)(this_00 + 0xc) = iVar2;
        }
      }
      local_30 = local_30 + 1;
    }
    uVar6 = 1;
    FUN_414dac86(auStack_38);
  }
  FUN_414dac86(&local_40);
  return uVar6;
}
