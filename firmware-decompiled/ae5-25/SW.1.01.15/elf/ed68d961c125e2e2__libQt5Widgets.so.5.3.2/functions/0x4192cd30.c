// 功能：QHeaderView：设置 SectionHidden。
// 名称：setSectionHidden
// 地址：0x4192cd30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSectionHidden(int, bool) */

void __thiscall QHeaderView::setSectionHidden(QHeaderView *this,int param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_2c [2];
  undefined4 local_24 [2];

  if (param_1 < 0) {
    return;
  }
  iVar6 = *(int *)(this + 4);
  local_2c[0] = param_1;
  iVar1 = count(this);
  if (iVar1 <= local_2c[0]) {
    return;
  }
  FUN_419296cc(iVar6);
  uVar2 = visualIndex(this,local_2c[0]);
  uVar3 = FUN_4192ed6e(iVar6,uVar2);
  if (uVar3 == param_2) {
    return;
  }
  iVar1 = iVar6 + 0x2c0;
  if (param_2 != 0) {
    local_24[0] = FUN_4192ad86(iVar6,uVar2);
    iVar4 = FUN_4192ed82(iVar6);
    if (iVar4 == 0) {
      resizeSection(this,local_2c[0],0);
    }
    FUN_4192f0fa(iVar1,local_2c,local_24);
    FUN_4192f724(iVar6,uVar2,1);
    iVar1 = FUN_4192ed82(iVar6);
    if (iVar1 == 0) {
      return;
    }
    FUN_4192edca(iVar6);
    return;
  }
  if (*(int *)(*(int *)(iVar6 + 0x2c0) + 0xc) != 0) {
    piVar5 = (int *)FUN_4190e5ec(iVar1,local_2c,0);
    if (*piVar5 != *(int *)(iVar6 + 0x2c0)) {
      iVar4 = *(int *)(*piVar5 + 0xc);
      goto LAB_4192cdc2;
    }
  }
  iVar4 = *(int *)(iVar6 + 0x30c);
LAB_4192cdc2:
  FUN_4192f072(iVar1,local_2c);
  FUN_4192f724(iVar6,uVar2,0);
  resizeSection(this,local_2c[0],iVar4);
  return;
}
