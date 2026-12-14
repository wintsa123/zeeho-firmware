// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2348，根据条件分支处理，读写参数对象字段。
// 名称：FUN_003796cc
// 地址：0x3796cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003796cc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x330) << 0x1f < 0) {
    if (param_1[0x90] == 0) {
      iVar3 = *(int *)(iVar1 + 0x7c);
      iVar1 = param_2;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x7c);
      iVar1 = iVar3 - param_2;
    }
    if (iVar1 == iVar3) {
      iVar1 = 0x7fffffff;
    }
    else {
      iVar1 = iVar1 + -1;
    }
    FUN_002c2348(param_1 + 0xe,iVar1,0);
    iVar1 = *param_1;
  }
  pcVar4 = *(code **)(iVar1 + 0x94);
  if (pcVar4 != (code *)0x0) {
    iVar3 = param_1[0x91];
    param_1[0x91] = param_2;
    iVar5 = param_2 - iVar3;
    if (param_1[0x90] == 0) {
      iVar3 = *(int *)(iVar1 + 0x7c) - param_2;
    }
    iVar2 = param_1[0xe];
    local_30 = iVar3 >> (param_1[7] & 0xffU);
    local_34 = local_30 * *(int *)(iVar2 + 0x24);
    local_30 = local_30 * *(int *)(iVar2 + 0x28);
    local_38 = iVar3 * *(int *)(iVar2 + 0x20);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    uStack_1c = 0;
    (*pcVar4)(iVar1,iVar2,&local_38,iVar3,3,iVar5);
  }
  return;
}
