// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419547a0、FUN_419612fe、FUN_4196166a、FUN_419615ac，操作全局量 LAB_4196170e、LAB_419617cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_419616fc
// 地址：0x419616fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419616fc(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_44;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  local_44 = param_3;
LAB_4196170e:
  puVar3 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  if (0x40 < (int)puVar5 - (int)puVar3) {
    if (local_44 != 0) {
      local_44 = local_44 + -1;
      puVar6 = puVar3 + ((int)puVar5 - (int)puVar3 >> 3);
      puVar4 = puVar3 + 1;
      puVar7 = puVar5 + -1;
      local_30 = puVar6;
      local_2c[0] = puVar4;
      iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
      local_30 = puVar7;
      if (iVar1 == 0) {
        local_2c[0] = puVar4;
        iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
        if (iVar1 != 0) goto LAB_419617cc;
        local_30 = puVar7;
        local_2c[0] = puVar6;
        iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
        if (iVar1 != 0) goto LAB_419617b4;
      }
      else {
        local_2c[0] = puVar6;
        iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
        if (iVar1 == 0) {
          local_30 = puVar7;
          local_2c[0] = puVar4;
          iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
          if (iVar1 != 0) {
LAB_419617b4:
            local_30 = puVar7;
            goto LAB_419617ce;
          }
LAB_419617cc:
          local_30 = puVar4;
          goto LAB_419617ce;
        }
      }
      local_30 = puVar6;
LAB_419617ce:
      local_2c[0] = puVar3;
      FUN_419612fe(local_2c,&local_30);
      do {
        local_30 = puVar3;
        local_2c[0] = puVar4;
        iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
        if (iVar1 == 0) {
          do {
            puVar5 = puVar5 + -1;
            local_30 = puVar5;
            local_2c[0] = puVar3;
            iVar1 = FUN_419547a0(param_4,local_2c,&local_30);
          } while (iVar1 != 0);
          if (puVar5 <= puVar4) goto code_r0x41961806;
          local_30 = puVar5;
          local_2c[0] = puVar4;
          FUN_419612fe(local_2c,&local_30);
        }
        puVar4 = puVar4 + 1;
      } while( true );
    }
    local_34 = puVar3;
    local_30 = puVar5;
    local_2c[0] = puVar5;
    FUN_4196166a(&local_34,&local_30,local_2c,param_4);
    while (4 < (int)puVar5 - (int)puVar3) {
      puVar5 = puVar5 + -1;
      uVar2 = *puVar5;
      *puVar5 = *puVar3;
      local_2c[0] = puVar3;
      FUN_419615ac(local_2c,0,(int)puVar5 - (int)puVar3 >> 2,uVar2,param_4);
    }
  }
  return;
code_r0x41961806:
  local_2c[0] = (undefined4 *)*param_2;
  local_30 = puVar4;
  FUN_419616fc(&local_30,local_2c,local_44,param_4);
  *param_2 = puVar4;
  goto LAB_4196170e;
}
