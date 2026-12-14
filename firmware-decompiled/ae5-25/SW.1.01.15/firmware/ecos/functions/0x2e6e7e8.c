// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6e2ca、FUN_ram_02e6cea4、FUN_ram_02e6e5e6、FUN_ram_02e6e580，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6e7e8
// 地址：0x2e6e7e8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6e7e8(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int unaff_gp;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_ram_02e6e2b4();
  local_34 = *(int *)(unaff_gp + 0x2dcc);
  local_30 = *(undefined4 *)(unaff_gp + 0x2dc8);
  local_2c = param_1;
  if ((param_2 & 3) == 0) {
    FUN_ram_02e6e2ca();
    puVar1 = (undefined4 *)FUN_ram_02e6cea4();
    uVar6 = 0x16;
  }
  else {
    iVar2 = FUN_ram_02e6e5e6(0);
    if (iVar2 < 0) {
      FUN_ram_02e6e2ca();
      puVar1 = (undefined4 *)FUN_ram_02e6cea4();
      uVar6 = 0x18;
    }
    else {
      iVar3 = FUN_ram_02e6e580();
      if (iVar3 == 0) {
        FUN_ram_02e6e78e(iVar2);
        FUN_ram_02e6e2ca();
        puVar1 = (undefined4 *)FUN_ram_02e6cea4();
        uVar6 = 0x17;
      }
      else {
        iVar4 = FUN_ram_02e66f1c(&local_30,&local_2c,&local_34);
        if (iVar4 == 0) {
          FUN_ram_02e66fbe(local_34,*(undefined4 *)(*(int *)(local_34 + 0x14) + 8));
          pcVar7 = *(code **)(*(int *)(local_34 + 0x14) + 0x14);
          iVar4 = (*pcVar7)(local_34,local_30,local_2c,param_2,iVar3,pcVar7);
          FUN_ram_02e67004(local_34,*(undefined4 *)(*(int *)(local_34 + 0x14) + 8));
          if (iVar4 == 0) {
            *(int *)(iVar3 + 0x20) = local_34;
            *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(*(int *)(local_34 + 0x14) + 8);
            FUN_ram_02e6e75e(iVar2,iVar3);
            FUN_ram_02e6e2ca();
            return iVar2;
          }
          FUN_ram_02e6e78e(iVar2);
          FUN_ram_02e6e5c8(iVar3);
          FUN_ram_02e6e2ca();
          piVar5 = (int *)FUN_ram_02e6cea4();
          *piVar5 = iVar4;
          return -1;
        }
        FUN_ram_02e6e78e(iVar2);
        FUN_ram_02e6e5c8(iVar3);
        FUN_ram_02e6e2ca();
        puVar1 = (undefined4 *)FUN_ram_02e6cea4();
        uVar6 = 2;
      }
    }
  }
  *puVar1 = uVar6;
  return -1;
}
