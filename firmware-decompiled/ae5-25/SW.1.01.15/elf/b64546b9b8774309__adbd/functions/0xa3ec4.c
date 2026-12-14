// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0002d868，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a3ec4
// 地址：0xa3ec4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a3ec4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008f194(param_1,param_2);
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    uVar2 = FUN_0002d868(param_2 + 0x18,param_1 + 0x48,param_2 + 0x18);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
