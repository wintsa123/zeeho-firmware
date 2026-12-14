// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003319e、FUN_0003276c，包含循环遍历，读写参数对象字段。
// 名称：FUN_000331be
// 地址：0x331be
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000331be(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_0003319e();
  uVar1 = *(ushort *)(param_1 + 6);
  iVar3 = 0;
  for (; (iVar3 < (int)(uint)uVar1 && (iVar2 != 0)); iVar2 = FUN_0003276c(param_1,iVar2,param_2)) {
    iVar3 = iVar3 + 1;
  }
  return;
}
