// 功能：功能未能确认；函数体调用了 FUN_00049588。
// 名称：FUN_000495e0
// 地址：0x495e0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000495e0(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x7dc) == 0) {
    uVar1 = FUN_00049588();
    return uVar1;
  }
  return 0;
}
