// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4654，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4760
// 地址：0xa4760
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4760(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    *param_3 = 0;
    return 0;
  }
  if (param_2 == 0) {
    *param_3 = 0xe;
    return 0x7fffffff;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = ~param_1;
  }
  iVar3 = (int)(param_1 << (LZCOUNT(uVar1) - 1U & 0xff)) >> 2;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = ~param_2;
  }
  *param_3 = (1 - (LZCOUNT(uVar1) - 1U)) + (LZCOUNT(uVar2) - 1U);
  iVar4 = (int)(param_2 << (LZCOUNT(uVar2) - 1U & 0xff)) >> 1;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar3 = FUN_000a4654(iVar3,iVar4,0x10);
  if (-((int)~param_2 >> 0x1f) != -((int)~param_1 >> 0x1f)) {
    iVar3 = -iVar3;
  }
  return iVar3;
}
