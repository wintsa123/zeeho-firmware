// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6e5e6、FUN_ram_02e6cea4、FUN_ram_02e6e580、FUN_ram_02e6e78e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6ef76
// 地址：0x2e6ef76
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6ef76(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int unaff_gp;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_ram_02e6e2b4();
  local_2c = *(uint *)(unaff_gp + 0x2dcc);
  local_28 = *(undefined4 *)(unaff_gp + 0x2dc8);
  local_24 = param_1;
  iVar1 = FUN_ram_02e6e5e6(1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    uVar6 = 0x18;
  }
  else {
    puVar3 = (uint *)FUN_ram_02e6e580();
    if (puVar3 == (uint *)0x0) {
      FUN_ram_02e6e78e(iVar1);
      puVar2 = (undefined4 *)FUN_ram_02e6cea4();
      uVar6 = 0x17;
    }
    else {
      iVar4 = FUN_ram_02e66f1c(&local_28,&local_24,&local_2c);
      if (iVar4 == 0) {
        FUN_ram_02e66fbe(local_2c,*(undefined4 *)(*(int *)(local_2c + 0x14) + 8));
        pcVar7 = *(code **)(*(int *)(local_2c + 0x14) + 0x2c);
        iVar4 = (*pcVar7)(local_2c,local_28,local_24,puVar3,pcVar7);
        FUN_ram_02e67004(local_2c,*(undefined4 *)(*(int *)(local_2c + 0x14) + 8));
        if (iVar4 == 0) {
          *puVar3 = *puVar3 | 0x20001;
          puVar3[8] = local_2c;
          puVar3[2] = *(uint *)(*(int *)(local_2c + 0x14) + 8);
          FUN_ram_02e6e75e(iVar1,puVar3);
          FUN_ram_02e6e2ca();
          return iVar1;
        }
        FUN_ram_02e6e78e(iVar1);
        FUN_ram_02e6e5c8(puVar3);
        piVar5 = (int *)FUN_ram_02e6cea4();
        *piVar5 = iVar4;
        return 0;
      }
      FUN_ram_02e6e78e(iVar1);
      FUN_ram_02e6e5c8(puVar3);
      puVar2 = (undefined4 *)FUN_ram_02e6cea4();
      uVar6 = 2;
    }
  }
  *puVar2 = uVar6;
  return 0;
}
