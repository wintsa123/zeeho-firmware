// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009792c、FUN_0009ca9c、FUN_00097cbc，根据条件分支处理，返回处理结果。
// 名称：FUN_0008c8e0
// 地址：0x8c8e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0008c8e0(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar1 = FUN_0009792c();
  if (iVar1 == 0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    iVar2 = FUN_0009ca9c();
    if (iVar2 != 0) {
      (**(code **)(**(int **)(iVar1 + 4) + 8))();
    }
    uVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0xc))();
    FUN_00097cbc(iVar1);
  }
  return uVar3;
}
