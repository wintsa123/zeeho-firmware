// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a1c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028cf8
// 地址：0x28cf8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00028cf8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002a1c0();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x14) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
