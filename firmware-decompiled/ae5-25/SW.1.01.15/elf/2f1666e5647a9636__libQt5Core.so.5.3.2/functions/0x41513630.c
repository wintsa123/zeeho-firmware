// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41512ad0、FUN_415133e8、FUN_41513558、FUN_415134f4，操作全局量 LAB_41513640、LAB_415136fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41513630
// 地址：0x41513630
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41513630(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_38 [4];
  uint local_34;
  uint local_30;
  uint local_2c [2];

LAB_41513640:
  uVar4 = *param_1;
  uVar2 = *param_2;
  if (0x40 < (int)(uVar2 - uVar4)) {
    if (param_3 != 0) {
      uVar3 = uVar4 + 4;
      uVar5 = uVar4 + ((int)(uVar2 - uVar4) >> 3) * 4;
      param_3 = param_3 + -1;
      uVar6 = uVar2 - 4;
      local_30 = uVar5;
      local_2c[0] = uVar3;
      iVar1 = FUN_41512ad0(local_2c,&local_30);
      local_30 = uVar6;
      if (iVar1 == 0) {
        local_2c[0] = uVar3;
        iVar1 = FUN_41512ad0(local_2c,&local_30);
        if (iVar1 != 0) goto LAB_415136fc;
        local_30 = uVar6;
        local_2c[0] = uVar5;
        iVar1 = FUN_41512ad0(local_2c,&local_30);
        if (iVar1 != 0) goto LAB_415136e4;
      }
      else {
        local_2c[0] = uVar5;
        iVar1 = FUN_41512ad0(local_2c,&local_30);
        if (iVar1 == 0) {
          local_30 = uVar6;
          local_2c[0] = uVar3;
          iVar1 = FUN_41512ad0(local_2c,&local_30);
          if (iVar1 != 0) {
LAB_415136e4:
            local_30 = uVar6;
            goto LAB_415136fe;
          }
LAB_415136fc:
          local_30 = uVar3;
          goto LAB_415136fe;
        }
      }
      local_30 = uVar5;
LAB_415136fe:
      local_2c[0] = uVar4;
      FUN_415133e8(local_2c,&local_30);
      do {
        local_30 = uVar4;
        local_2c[0] = uVar3;
        iVar1 = FUN_41512ad0(local_2c,&local_30);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 4;
            local_30 = uVar2;
            local_2c[0] = uVar4;
            iVar1 = FUN_41512ad0(local_2c,&local_30);
          } while (iVar1 != 0);
          if (uVar2 <= uVar3) goto code_r0x41513732;
          local_30 = uVar2;
          local_2c[0] = uVar3;
          FUN_415133e8(local_2c,&local_30);
        }
        uVar3 = uVar3 + 4;
      } while( true );
    }
    local_38[0] = 0;
    local_34 = uVar4;
    local_30 = uVar2;
    local_2c[0] = uVar2;
    FUN_41513558(&local_34,&local_30,local_2c);
    while (iVar1 = uVar2 - uVar4, uVar2 = uVar2 - 4, 4 < iVar1) {
      local_34 = uVar4;
      local_30 = uVar2;
      local_2c[0] = uVar2;
      FUN_415134f4(&local_34,&local_30,local_2c,local_38);
    }
  }
  return;
code_r0x41513732:
  local_2c[0] = *param_2;
  local_30 = uVar3;
  FUN_41513630(&local_30,local_2c,param_3,0);
  *param_2 = uVar3;
  goto LAB_41513640;
}
