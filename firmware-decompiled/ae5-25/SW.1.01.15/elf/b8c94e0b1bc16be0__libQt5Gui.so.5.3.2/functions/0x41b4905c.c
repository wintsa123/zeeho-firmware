// 功能：StyleSheet：构建 Indexes。
// 名称：buildIndexes
// 地址：0x41b4905c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSheet::buildIndexes(Qt::CaseSensitivity) */

void __thiscall QCss::StyleSheet::buildIndexes(StyleSheet *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *puStack_30;
  int local_2c;

  iVar7 = 0;
  local_44 = &QArrayData::shared_null;
  iVar2 = param_2;
  do {
    puVar5 = *(undefined4 **)this;
    if ((int)puVar5[1] <= iVar7) {
      if (puVar5 != local_44) {
        FUN_41b2d3e6(&local_34,&local_44);
        puVar5 = *(undefined4 **)this;
        *(undefined4 **)this = local_34;
        local_34 = puVar5;
        FUN_41b2cbaa(&local_34);
      }
      FUN_41b2cbaa(&local_44);
      return;
    }
    local_40 = &QArrayData::shared_null;
    piVar6 = (int *)((int)puVar5 + iVar7 * 0xc + puVar5[3]);
    for (iVar8 = 0; iVar3 = *piVar6, iVar8 < *(int *)(iVar3 + 4); iVar8 = iVar8 + 1) {
      iVar4 = *(int *)(iVar3 + 0xc) + iVar8 * 4;
      iVar2 = iVar3 + iVar4;
      iVar3 = *(int *)(iVar3 + iVar4);
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        if (*(int *)(iVar3 + *(int *)(iVar3 + 0xc) + 0x10) == 0) {
          if (iVar4 == 1) {
LAB_41b490be:
            iVar4 = (iVar4 + -1) * 0x14 + *(int *)(iVar3 + 0xc);
            iVar2 = *(int *)(iVar3 + iVar4 + 4);
            if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 8)) {
              if (*(int *)(*(int *)(iVar3 + iVar4) + 4) == 0) {
                FUN_41b4d2e8(&local_40);
                iVar2 = extraout_r1_00;
                goto LAB_41b490b4;
              }
              local_34 = &QArrayData::shared_null;
              puStack_30 = &QArrayData::shared_null;
              local_2c = 0;
              FUN_41b4d2e8(&local_34);
              FUN_41b4d624(&puStack_30,piVar6 + 1);
              local_3c = *(undefined4 **)(iVar3 + iVar4);
              local_2c = iVar7;
              FUN_41ad6a76();
              if (param_2 == 0) {
                QString::toLower();
                puVar5 = local_3c;
                local_3c = local_38;
                local_38 = puVar5;
                FUN_41ad6ade(&local_38);
              }
              FUN_41b4d588(this + 0x18,&local_3c,&local_34);
              FUN_41ad6ade(&local_3c);
            }
            else {
              local_34 = &QArrayData::shared_null;
              puStack_30 = &QArrayData::shared_null;
              local_2c = 0;
              FUN_41b4d2e8(&local_34);
              FUN_41b4d624(&puStack_30,piVar6 + 1);
              local_2c = iVar7;
              uVar1 = FUN_41b4cabe(iVar3 + iVar4 + 4,0);
              FUN_41b4d588(this + 0x1c,uVar1,&local_34);
            }
            FUN_41b4cede(&local_34);
            iVar2 = extraout_r1;
          }
        }
        else if (1 < iVar4) goto LAB_41b490be;
      }
LAB_41b490b4:
    }
    if (local_40[1] != 0) {
      local_34 = &QArrayData::shared_null;
      puStack_30 = &QArrayData::shared_null;
      local_2c = 0;
      if (local_40 != &QArrayData::shared_null) {
        FUN_41b2d32e(&local_38,&local_40);
        puVar5 = local_38;
        local_38 = local_34;
        local_34 = puVar5;
        FUN_41b2c99c(&local_38);
      }
      FUN_41b4d624(&puStack_30,piVar6 + 1);
      local_2c = iVar7;
      FUN_41b4d524(&local_44,&local_34);
      FUN_41b4cede(&local_34);
      iVar2 = extraout_r1_01;
    }
    iVar7 = iVar7 + 1;
    FUN_41b2c99c(&local_40,iVar2);
    iVar2 = extraout_r1_02;
  } while( true );
}
