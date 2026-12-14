// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00084c58
// 地址：0x84c58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00084c58(int *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = param_3 * 2;
  uVar2 = param_3 - 1;
  uVar5 = (1 << (uVar4 - 1 & 0xff)) - 1U & param_2;
  uVar1 = (1 << (uVar2 & 0xff)) - 1;
  iVar3 = (((int)param_2 >> (uVar4 - 1 & 0xff) & 1U) << (uVar2 & 0xff)) + param_4;
  uVar2 = (int)uVar5 >> (uVar2 & 0xff) & uVar1;
  uVar1 = uVar5 & uVar1;
  iVar6 = iVar3 + uVar2;
  iVar3 = iVar3 + uVar1;
  if (((int)uVar5 >> (uVar4 - 2 & 0xff) & 1U) != 0) {
    iVar3 = -iVar3;
    iVar6 = -iVar6;
  }
  uVar4 = (int)param_2 >> (uVar4 & 0xff) & (1 << (param_3 + 1 & 0xff)) - 1U;
  if ((int)uVar1 < (int)uVar2) {
    iVar3 = -iVar3;
  }
  *param_1 = iVar6;
  param_4 = param_4 + ((1 << (param_3 & 0xff)) - 1U & uVar4);
  param_1[1] = iVar3;
  if (((int)uVar4 >> (param_3 & 0xff)) << 0x1f < 0) {
    param_4 = -param_4;
  }
  param_1[2] = param_4;
  return;
}
