// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a82e8
// 地址：0xa82e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a82e8(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (param_3 == 0) {
    return;
  }
  iVar4 = (int)param_2 >> 2;
  if ((int)param_3 < 1) {
    param_3 = -param_3;
    if (0x1e < (int)param_3) {
      param_3 = 0x1f;
    }
    if ((param_2 & 3) != 0) {
      piVar3 = param_1 + (param_2 & 3);
      piVar2 = param_1;
      do {
        piVar1 = piVar2 + 1;
        *piVar2 = *piVar2 >> (param_3 & 0xff);
        piVar2 = piVar1;
        param_1 = piVar3;
      } while (piVar1 != piVar3);
    }
    if (iVar4 != 0) {
      do {
        iVar4 = iVar4 + -1;
        param_1[2] = param_1[2] >> (param_3 & 0xff);
        param_1[3] = param_1[3] >> (param_3 & 0xff);
        *param_1 = *param_1 >> (param_3 & 0xff);
        param_1[1] = param_1[1] >> (param_3 & 0xff);
        param_1 = param_1 + 4;
      } while (iVar4 != 0);
      return;
    }
  }
  else {
    if (0x1e < (int)param_3) {
      param_3 = 0x1f;
    }
    if ((param_2 & 3) != 0) {
      piVar3 = param_1 + (param_2 & 3);
      piVar2 = param_1;
      do {
        piVar1 = piVar2 + 1;
        *piVar2 = *piVar2 << (param_3 & 0xff);
        piVar2 = piVar1;
        param_1 = piVar3;
      } while (piVar1 != piVar3);
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      param_1[2] = param_1[2] << (param_3 & 0xff);
      param_1[3] = param_1[3] << (param_3 & 0xff);
      *param_1 = *param_1 << (param_3 & 0xff);
      param_1[1] = param_1[1] << (param_3 & 0xff);
      param_1 = param_1 + 4;
    }
  }
  return;
}
