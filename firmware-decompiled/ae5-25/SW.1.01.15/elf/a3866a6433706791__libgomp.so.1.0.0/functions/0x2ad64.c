// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027ee0、FUN_00028854、FUN_000282d0、FUN_00027e50、FUN_00029c34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ad64
// 地址：0x2ad64
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ad64(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *param_1;
  iVar4 = param_1[1];
  if (iVar4 == 0) {
    if ((iVar7 == 0) || ((*(uint *)(iVar7 + 4) & 5) != 4)) {
      return 0;
    }
    if (param_1[5] < 0) {
      FUN_00027ee0(iVar7,param_1[2],param_1 + 0xb,param_1[3],param_1[4],1);
    }
    else {
      if ((param_1[5] & 2U) == 0) {
        if (param_1[2] == 0) {
          return 0;
        }
        uVar6 = 0;
        do {
          iVar4 = param_1[4] + uVar6 * 2;
          if (*(char *)(param_1[4] + uVar6 * 2) == '\x1c') {
            FUN_00028854(iVar7,*(int *)(param_1[3] + uVar6 * 4) + 1,param_1 + uVar6 + 0xb,0,
                         param_1[3] + uVar6 * 4,iVar4,1,3);
            uVar6 = uVar6 + *(int *)(param_1[3] + uVar6 * 4);
          }
          else {
            FUN_00028854(iVar7,1,param_1 + uVar6 + 0xb,0,param_1[3] + (uVar6 + 0xb) * 4 + -0x2c,
                         iVar4,1,3);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)param_1[2]);
        return 0;
      }
      FUN_000282d0(iVar7,param_1[2],param_1 + 0xb,param_1[3],param_1[4]);
    }
  }
  else {
    if ((iVar7 != 0) && (*(int *)(iVar7 + 4) << 0x1d < 0)) {
      if (((*(int *)(iVar7 + 4) << 0x1e < 0) || (iVar4 = FUN_00027e50(iVar7,iVar4), iVar4 != 0)) &&
         ((*(code **)(iVar7 + 0x48) == (code *)0x0 ||
          (iVar1 = (**(code **)(iVar7 + 0x48))(iVar4), iVar1 != 0)))) {
        if (param_1[6] != 5) {
          if ((*(uint *)(iVar7 + 4) & 1) == 0) {
            iVar1 = FUN_00028854(iVar7,param_1[2],param_1 + 0xb,0,param_1[3],param_1[4],1,1);
            piVar3 = *(int **)(iVar1 + 8);
            param_1[7] = iVar1;
          }
          else {
            piVar3 = param_1 + 0xb;
            param_1[7] = 0;
          }
          uVar2 = *(undefined4 *)(iVar7 + 8);
          pcVar5 = *(code **)(iVar7 + 0x50);
          param_1[6] = 3;
          (*pcVar5)(uVar2,iVar4,piVar3,param_1[10],param_1);
          return 1;
        }
        if (param_1[7] == 0) {
          return 0;
        }
        FUN_00029c34(param_1[7],1);
        return 0;
      }
      iVar4 = param_1[1];
    }
    param_1[6] = 2;
    FUN_00027a80(iVar4,param_1 + 0xb);
  }
  return 0;
}
