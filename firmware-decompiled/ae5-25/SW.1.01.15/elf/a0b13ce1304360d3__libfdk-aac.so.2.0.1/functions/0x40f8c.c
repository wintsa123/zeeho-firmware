// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fdf0，根据条件分支处理，返回处理结果。
// 名称：FUN_00040f8c
// 地址：0x40f8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040f8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0x20;
  }
  iVar1 = FUN_0006fdf0();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x40;
  }
  return uVar2;
}
