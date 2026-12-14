// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、strcmp，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0002ba82
// 地址：0x2ba82
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002ba82(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *param_1 - *param_2;
  if (iVar1 == 0) {
    piVar2 = (int *)param_1[1];
    piVar3 = (int *)param_2[1];
    switch(*param_1) {
    case 0:
      iVar1 = piVar2[3] - piVar3[3];
      if (iVar1 == 0) {
        iVar1 = memcmp((void *)piVar2[4],(void *)piVar3[4],piVar2[3]);
      }
      break;
    case 1:
      if (*piVar2 == 0) {
        iVar1 = -1;
      }
      else if (*piVar3 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = strcmp((char *)*piVar2,(char *)*piVar3);
      }
      break;
    case 2:
      if (piVar2[1] == 0) {
        iVar1 = -1;
      }
      else if (piVar3[1] == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = strcmp((char *)piVar2[1],(char *)piVar3[1]);
      }
      break;
    case 3:
      iVar1 = piVar2[2] - piVar3[2];
      break;
    default:
      iVar1 = 0;
    }
  }
  return iVar1;
}
