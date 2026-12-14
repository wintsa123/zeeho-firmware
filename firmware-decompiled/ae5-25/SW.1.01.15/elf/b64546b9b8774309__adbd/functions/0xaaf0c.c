// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000aadfa、FUN_000aad68、FUN_0003df08、FUN_0003da06，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_000aaf0c
// 地址：0xaaf0c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000aaf0c(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0xb) {
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0;
    }
    if ((*piVar1 == 2) && (iVar2 = FUN_000aadfa(param_1,piVar1,piVar1[10],5,6), iVar2 == 0)) {
      return 0;
    }
    if ((*piVar1 == 5) && (iVar2 = FUN_000aad68(param_1,piVar1,piVar1[0xb],6), iVar2 < 1)) {
      return iVar2;
    }
    if (*piVar1 == 6) {
      iVar2 = FUN_0003df08(*(undefined4 *)(param_1 + 0x24),0xb,param_3,param_4);
      return iVar2;
    }
    FUN_0003da06(param_1,0xf);
    return 0;
  }
  if (((param_2 < 0xb) || (0x9a < param_2)) || (param_2 < 0x95)) {
switchD_000aaf58_default:
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0003df08(*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4);
    }
  }
  else {
    switch(param_2) {
    case 0x95:
      piVar1[8] = *param_4;
      piVar1[9] = param_4[1];
      break;
    case 0x96:
      *param_4 = piVar1[8];
      param_4[1] = piVar1[9];
      break;
    case 0x97:
      piVar1[10] = *param_4;
      piVar1[0xb] = param_4[1];
      break;
    case 0x98:
      *param_4 = piVar1[10];
      param_4[1] = piVar1[0xb];
      break;
    case 0x99:
      piVar1[0xf] = (int)param_4;
      break;
    case 0x9a:
      *param_4 = piVar1[0xf];
      break;
    default:
      goto switchD_000aaf58_default;
    }
    iVar2 = 1;
  }
  return iVar2;
}
