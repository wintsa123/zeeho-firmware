// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018fb4、FUN_00083a18、FUN_00068294、FUN_0009e8ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c1e4
// 地址：0x1c1e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c1e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00018fb4(param_1,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x201;
  }
  if ((*(int *)(param_1 + 0x764) != 0) && (iVar1 = FUN_00083a18(param_1 + 0x764), iVar1 != 0)) {
    uVar2 = 0x201;
  }
  if ((*(int *)(param_1 + 0xe14) != 0) && (iVar1 = FUN_00068294(), iVar1 != 0)) {
    uVar2 = 0x201;
  }
  FUN_0009e8ac(param_1 + 0x778);
  return uVar2;
}
