// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000331be、FUN_0003276c，包含循环遍历，读写参数对象字段。
// 名称：FUN_000331e2
// 地址：0x331e2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000331e2(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_000331be();
  uVar1 = *(ushort *)(param_1 + 8);
  for (iVar3 = 0; iVar3 < (int)(uint)uVar1; iVar3 = iVar3 + 1) {
    uVar2 = FUN_0003276c(param_1,uVar2,param_2);
  }
  return;
}
