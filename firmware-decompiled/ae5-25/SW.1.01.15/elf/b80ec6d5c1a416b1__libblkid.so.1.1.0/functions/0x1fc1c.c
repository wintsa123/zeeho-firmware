// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838，根据条件分支处理，返回处理结果。
// 名称：FUN_0001fc1c
// 地址：0x1fc1c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc1c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00019838();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
