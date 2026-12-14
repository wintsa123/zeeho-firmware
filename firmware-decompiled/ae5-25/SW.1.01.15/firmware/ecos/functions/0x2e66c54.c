// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67f14、FUN_ram_02e67ef4，操作全局量 LAB_ram_02e66d3e、LAB_ram_02e66ce6，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e66c54
// 地址：0x2e66c54
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e66c54(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  byte local_35;
  undefined4 local_34;

  puVar6 = *(uint **)(param_1 + 0x14);
  uVar5 = puVar6[2];
  uVar7 = 0;
  do {
    if (*param_3 <= uVar7) {
      *param_3 = uVar7;
      return 0;
    }
    local_34 = 1;
    iVar1 = FUN_ram_02e67f14(uVar5,&local_35,&local_34);
    if (iVar1 != 0) {
      *param_3 = uVar7;
      return iVar1;
    }
    uVar4 = uVar7 + 1;
    *(byte *)(param_2 + uVar7) = local_35;
    uVar3 = puVar6[1];
    if ((uVar3 & 8) != 0) goto LAB_ram_02e66d3e;
    if (local_35 == 10) {
LAB_ram_02e66ce6:
      if ((uVar3 >> 2 & 1) != 0) {
        if ((*puVar6 & 1) == 0) {
          local_34 = 1;
          pbVar2 = &local_35;
        }
        else {
          local_34 = 2;
          pbVar2 = &DAT_ram_02fb9e2c;
        }
        FUN_ram_02e67ef4(uVar5,pbVar2,&local_34);
      }
      *(byte *)(param_2 + uVar4 + -1) = local_35;
      *param_3 = uVar4;
      return 0;
    }
    if (local_35 < 0xb) {
      if (local_35 == 8) goto LAB_ram_02e66cba;
LAB_ram_02e66d24:
      if ((uVar3 >> 2 & 1) == 0) goto LAB_ram_02e66d3e;
      local_34 = 1;
      pbVar2 = &local_35;
LAB_ram_02e66d32:
      FUN_ram_02e67ef4(uVar5,pbVar2,&local_34);
    }
    else {
      if (local_35 == 0xd) {
        if ((uVar3 & 2) == 0) {
          if ((uVar3 & 1) != 0) {
            local_35 = 10;
          }
          goto LAB_ram_02e66ce6;
        }
        goto LAB_ram_02e66d3e;
      }
      if (local_35 != 0x7f) goto LAB_ram_02e66d24;
LAB_ram_02e66cba:
      uVar4 = uVar7 - 1;
      if (uVar4 == 0xffffffff) {
        uVar4 = 0;
      }
      else if ((uVar3 >> 2 & 1) != 0) {
        local_34 = 3;
        pbVar2 = &DAT_ram_02fb9e28;
        goto LAB_ram_02e66d32;
      }
    }
LAB_ram_02e66d3e:
    uVar7 = uVar4;
  } while( true );
}
