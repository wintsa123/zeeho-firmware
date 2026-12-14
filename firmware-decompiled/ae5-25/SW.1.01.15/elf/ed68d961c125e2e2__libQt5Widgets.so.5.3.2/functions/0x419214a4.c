// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41921274、FUN_4192134a、FUN_41921374、FUN_41921466，操作全局量 LAB_419214ba、LAB_41921594，根据条件分支处理，包含循环遍历。
// 名称：FUN_419214a4
// 地址：0x419214a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419214a4(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  local_44 = param_3;
LAB_419214ba:
  uVar5 = *param_1;
  uVar7 = *param_2;
  iVar1 = uVar7 - uVar5;
  if (0x40 < iVar1) {
    if (local_44 != 0) {
      local_44 = local_44 + -1;
      uVar3 = uVar5 + (iVar1 >> 3) * 4;
      uVar6 = uVar5 + 4;
      uVar8 = uVar7 - 4;
      local_38 = param_4;
      local_34 = uVar3;
      local_30 = uVar6;
      iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
      local_34 = uVar8;
      if (iVar1 == 0) {
        local_30 = uVar6;
        iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
        if (iVar1 != 0) goto LAB_41921594;
        local_34 = uVar8;
        local_30 = uVar3;
        iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
        if (iVar1 != 0) goto LAB_4192157c;
      }
      else {
        local_30 = uVar3;
        iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
        if (iVar1 == 0) {
          local_34 = uVar8;
          local_30 = uVar6;
          iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
          if (iVar1 != 0) {
LAB_4192157c:
            local_34 = uVar8;
            goto LAB_41921596;
          }
LAB_41921594:
          local_34 = uVar6;
          goto LAB_41921596;
        }
      }
      local_34 = uVar3;
LAB_41921596:
      local_30 = uVar5;
      FUN_4192134a(&local_30,&local_34);
      local_38 = param_4;
      do {
        local_34 = uVar5;
        local_30 = uVar6;
        iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
        if (iVar1 == 0) {
          do {
            uVar7 = uVar7 - 4;
            local_34 = uVar7;
            local_30 = uVar5;
            iVar1 = FUN_41921274(&local_38,&local_30,&local_34);
          } while (iVar1 != 0);
          if (uVar7 <= uVar6) goto code_r0x419215d2;
          local_34 = uVar7;
          local_30 = uVar6;
          FUN_4192134a(&local_30,&local_34);
        }
        uVar6 = uVar6 + 4;
      } while( true );
    }
    iVar4 = (iVar1 >> 2) + -2 >> 1;
    while( true ) {
      puVar2 = *(uint **)(uVar5 + iVar4 * 4);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_34 = uVar5;
      FUN_41921374(&local_34,iVar4,iVar1 >> 2,local_30,local_2c,param_4);
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    while (iVar1 = uVar7 - uVar5, uVar7 = uVar7 - 4, 4 < iVar1) {
      local_38 = uVar5;
      local_34 = uVar7;
      local_30 = uVar7;
      FUN_41921466(&local_38,&local_34,&local_30,param_4);
    }
  }
  return;
code_r0x419215d2:
  local_30 = *param_2;
  local_34 = uVar6;
  FUN_419214a4(&local_34,&local_30,local_44,param_4);
  *param_2 = uVar6;
  goto LAB_419214ba;
}
