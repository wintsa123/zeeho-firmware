// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0008f2f6、FUN_0008c6c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000662da
// 地址：0x662da
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000662da(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008f194(param_1,param_2);
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    iVar1 = FUN_0008f2f6(param_1,param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0008c6c2(param_2 + 0x18,param_2 + 4,param_2 + 0x18);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
