// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000268f8，根据条件分支处理。
// 名称：FUN_000269c4
// 地址：0x269c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000269c4(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_r3;
  short sVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = param_2 * 2;
  bVar4 = ((int)param_1 >> (uVar3 - 1 & 0xff) & 1U) != 0;
  sVar2 = 1;
  if (bVar4) {
    sVar2 = (short)(1 << (param_2 - 1U & 0xff)) + (short)param_3;
  }
  iVar1 = param_3;
  if (bVar4) {
    iVar1 = (int)sVar2;
  }
  FUN_000268f8((1 << (uVar3 - 1 & 0xff)) - 1U & param_1,(int)(short)(param_2 - 1U),iVar1);
  FUN_000268f8((1 << (uVar3 + 1 & 0xff)) - 1U & (int)param_1 >> (uVar3 & 0xff),param_2,param_3,
               extraout_r3 + 4);
  return;
}
