// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ef4、FUN_000311da、FUN_00031196、FUN_00031152、FUN_00030e88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000311fa
// 地址：0x311fa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000311fa(int param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    FUN_000311da(*(undefined4 *)(param_1 + 0x18));
  }
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    FUN_00031196(*(undefined4 *)(param_1 + 0x14));
  }
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_00031152(*(undefined4 *)(param_1 + 0x10));
  }
  FUN_00030e88(param_1 + 0xc);
  FUN_00022f08(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  return param_1;
}
