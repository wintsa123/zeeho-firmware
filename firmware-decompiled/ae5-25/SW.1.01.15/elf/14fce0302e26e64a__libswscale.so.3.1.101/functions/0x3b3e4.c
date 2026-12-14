// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x141、0x142、0x143。
// 名称：FUN_0003b3e4
// 地址：0x3b3e4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003b3e4(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *local_30;
  code *local_2c;

  iVar6 = *param_2;
  iVar3 = param_6[2];
  iVar9 = *param_6;
  iVar8 = param_6[1];
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0x141:
    local_30 = FUN_0003900c + 1;
    local_2c = FUN_00038f44 + 1;
    pcVar5 = FUN_00038f44 + 1;
    break;
  case 0x142:
    local_30 = FUN_0003a2a0 + 1;
    local_2c = FUN_0003a1d8 + 1;
    pcVar5 = FUN_0003a1d8 + 1;
    break;
  case 0x143:
    local_30 = FUN_00036a14 + 1;
    local_2c = FUN_00036954 + 1;
    pcVar5 = FUN_00036954 + 1;
    break;
  case 0x144:
    local_30 = FUN_00037d10 + 1;
    local_2c = FUN_00037c50 + 1;
    pcVar5 = FUN_00037c50 + 1;
    break;
  case 0x145:
    local_30 = FUN_0003959c + 1;
    local_2c = FUN_000394cc + 1;
    pcVar5 = FUN_000394cc + 1;
    break;
  case 0x146:
    local_30 = FUN_00039c60 + 1;
    local_2c = FUN_00039b7c + 1;
    pcVar5 = FUN_00039b7c + 1;
    break;
  case 0x147:
    local_30 = FUN_0003a834 + 1;
    local_2c = FUN_0003a764 + 1;
    pcVar5 = FUN_0003a764 + 1;
    break;
  case 0x148:
    local_30 = FUN_0003aef8 + 1;
    local_2c = FUN_0003ae14 + 1;
    pcVar5 = FUN_0003ae14 + 1;
    break;
  case 0x149:
    local_30 = FUN_00036fa8 + 1;
    local_2c = FUN_00036ed8 + 1;
    pcVar5 = FUN_00036ed8 + 1;
    break;
  case 0x14a:
    local_30 = FUN_000376b4 + 1;
    local_2c = FUN_000375cc + 1;
    pcVar5 = FUN_000375cc + 1;
    break;
  case 0x14b:
    local_30 = FUN_000382a4 + 1;
    local_2c = FUN_000381d4 + 1;
    pcVar5 = FUN_000381d4 + 1;
    break;
  case 0x14c:
    local_30 = FUN_000389ac + 1;
    local_2c = FUN_000388c4 + 1;
    pcVar5 = FUN_000388c4 + 1;
    break;
  default:
    return 0;
  }
  iVar4 = param_1 + 0x3920;
  (*pcVar5)(iVar6,*param_3,iVar9,iVar8,iVar3,*param_7,*(undefined4 *)(param_1 + 8),iVar4);
  iVar1 = *param_7;
  iVar2 = *param_3;
  iVar9 = iVar9 + iVar1 * 2;
  iVar3 = iVar3 + param_7[1];
  iVar8 = iVar8 + param_7[1];
  iVar6 = iVar6 + iVar2 * 2;
  if (2 < param_5 + -2) {
    iVar7 = 2;
    do {
      iVar7 = iVar7 + 2;
      (*local_30)(iVar6,iVar2,iVar9,iVar8,iVar3,iVar1,*(undefined4 *)(param_1 + 8),iVar4);
      iVar2 = *param_3;
      iVar1 = *param_7;
      iVar6 = iVar6 + iVar2 * 2;
      iVar9 = iVar9 + iVar1 * 2;
      iVar8 = iVar8 + param_7[1];
      iVar3 = iVar3 + param_7[1];
    } while (iVar7 < param_5 + -2);
  }
  (*local_2c)(iVar6,iVar2,iVar9,iVar8,iVar3,iVar1,*(undefined4 *)(param_1 + 8),iVar4);
  return param_5;
}
