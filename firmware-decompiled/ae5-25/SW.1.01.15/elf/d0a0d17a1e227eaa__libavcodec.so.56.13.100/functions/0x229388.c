// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00229388
// 地址：0x229388
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00229388(int *param_1,undefined2 *param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*param_4 == '\0') {
    param_2[param_3 * 3] = 0;
    param_2[param_3 * 2] = 0;
    param_2[param_3] = 0;
    *param_2 = 0;
    cVar1 = param_4[1];
  }
  else {
    iVar5 = param_1[8];
    iVar4 = param_1[0xc];
    iVar3 = *param_1 + param_1[4] >> 1;
    iVar2 = *param_1 - param_1[4] >> 1;
    *param_2 = (short)(iVar3 + iVar5 >> 1);
    param_2[param_3] = (short)(iVar3 - iVar5 >> 1);
    param_2[param_3 * 2] = (short)(iVar2 + iVar4 >> 1);
    param_2[param_3 * 3] = (short)(iVar2 - iVar4 >> 1);
    cVar1 = param_4[1];
  }
  if (cVar1 == '\0') {
    param_2[param_3 * 3 + 1] = 0;
    param_2[param_3 * 2 + 1] = 0;
    param_2[param_3 + 1] = 0;
    param_2[1] = 0;
    cVar1 = param_4[2];
  }
  else {
    iVar5 = param_1[9];
    iVar4 = param_1[0xd];
    iVar3 = param_1[1] + param_1[5] >> 1;
    iVar2 = param_1[1] - param_1[5] >> 1;
    param_2[1] = (short)(iVar3 + iVar5 >> 1);
    param_2[param_3 + 1] = (short)(iVar3 - iVar5 >> 1);
    param_2[param_3 * 2 + 1] = (short)(iVar2 + iVar4 >> 1);
    param_2[param_3 * 3 + 1] = (short)(iVar2 - iVar4 >> 1);
    cVar1 = param_4[2];
  }
  if (cVar1 == '\0') {
    param_2[param_3 * 3 + 2] = 0;
    param_2[param_3 * 2 + 2] = 0;
    param_2[param_3 + 2] = 0;
    param_2[2] = 0;
    cVar1 = param_4[3];
  }
  else {
    iVar4 = param_1[10];
    iVar5 = param_1[0xe];
    iVar3 = param_1[2] + param_1[6] >> 1;
    iVar2 = param_1[2] - param_1[6] >> 1;
    param_2[2] = (short)(iVar3 + iVar4 >> 1);
    param_2[param_3 + 2] = (short)(iVar3 - iVar4 >> 1);
    param_2[param_3 * 2 + 2] = (short)(iVar2 + iVar5 >> 1);
    param_2[param_3 * 3 + 2] = (short)(iVar2 - iVar5 >> 1);
    cVar1 = param_4[3];
  }
  if (cVar1 == '\0') {
    param_2[param_3 * 3 + 3] = 0;
    param_2[param_3 * 2 + 3] = 0;
    param_2[param_3 + 3] = 0;
    param_2[3] = 0;
    return;
  }
  iVar4 = param_1[0xb];
  iVar5 = param_1[0xf];
  iVar3 = param_1[3] - param_1[7] >> 1;
  iVar2 = param_1[3] + param_1[7] >> 1;
  param_2[3] = (short)(iVar4 + iVar2 >> 1);
  param_2[param_3 + 3] = (short)(iVar2 - iVar4 >> 1);
  param_2[param_3 * 2 + 3] = (short)(iVar5 + iVar3 >> 1);
  param_2[param_3 * 3 + 3] = (short)(iVar3 - iVar5 >> 1);
  return;
}
