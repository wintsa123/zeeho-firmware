// 功能：QAbstractAnimation：设置 CurrentTime。
// 名称：setCurrentTime
// 地址：0x414d4d96
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::setCurrentTime(int) */

void __thiscall QAbstractAnimation::setCurrentTime(QAbstractAnimation *this,int param_1)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar7 = param_1 & ~(param_1 >> 0x1f);
  iVar3 = *(int *)(this + 4);
  uVar1 = (**(code **)(*(int *)this + 0x30))();
  iVar6 = *(int *)(iVar3 + 0x50);
  if ((int)uVar1 < 1) {
    uVar4 = uVar1;
    if (uVar1 == 0xffffffff) goto LAB_414d4dc8;
  }
  else {
    if (iVar6 < 0) {
      uVar4 = 0xffffffff;
      goto LAB_414d4dc8;
    }
    uVar4 = uVar1 * iVar6;
  }
  if ((int)uVar4 <= (int)uVar7) {
    uVar7 = uVar4;
  }
LAB_414d4dc8:
  iVar5 = *(int *)(iVar3 + 0x54);
  *(uint *)(iVar3 + 0x48) = uVar7;
  if ((int)uVar1 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = __aeabi_idiv(uVar7,uVar1);
  }
  *(int *)(iVar3 + 0x54) = iVar2;
  if (iVar6 == iVar2) {
    *(uint *)(iVar3 + 0x4c) = uVar1 & ~((int)uVar1 >> 0x1f);
    *(uint *)(iVar3 + 0x54) = iVar6 - 1U & ~((int)(iVar6 - 1U) >> 0x1f);
  }
  else if (*(int *)(iVar3 + 0x44) == 0) {
    if (0 < (int)uVar1) {
      __aeabi_idivmod(uVar7,uVar1);
      uVar7 = extraout_r1;
    }
    *(uint *)(iVar3 + 0x4c) = uVar7;
  }
  else {
    if (0 < (int)uVar1) {
      __aeabi_idivmod(uVar7 - 1,uVar1);
      uVar7 = extraout_r1_00 + 1;
    }
    *(uint *)(iVar3 + 0x4c) = uVar7;
    if (uVar7 == uVar1) {
      *(int *)(iVar3 + 0x54) = iVar2 + -1;
    }
  }
  (**(code **)(*(int *)this + 0x34))(this,*(undefined4 *)(iVar3 + 0x4c));
  if (*(int *)(iVar3 + 0x54) != iVar5) {
    currentLoopChanged(this,*(int *)(iVar3 + 0x54));
  }
  if (*(int *)(iVar3 + 0x44) == 0) {
    if (*(uint *)(iVar3 + 0x48) != uVar4) {
      return;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x44) != 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x48) != 0) {
      return;
    }
  }
  stop(this);
  return;
}
