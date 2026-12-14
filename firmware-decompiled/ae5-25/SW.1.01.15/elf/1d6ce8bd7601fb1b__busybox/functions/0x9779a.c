// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a2ac、FUN_00080ec8，根据条件分支处理。
// 名称：FUN_0009779a
// 地址：0x9779a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009779a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0008a2ac();
  if (iVar1 != 0) {
    FUN_00080ec8(param_3);
  }
  return;
}
