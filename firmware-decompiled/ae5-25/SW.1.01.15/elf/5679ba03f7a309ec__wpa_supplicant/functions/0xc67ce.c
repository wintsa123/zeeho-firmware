// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c6746、FUN_000c6620、FUN_000c6770，根据条件分支处理，返回处理结果。
// 名称：FUN_000c67ce
// 地址：0xc67ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c67ce(void)

{
  int iVar1;
  int in_stack_00000004;

  iVar1 = FUN_000c6746();
  if (iVar1 != 0) {
    if (in_stack_00000004 != 0) {
      FUN_000c6620(iVar1,in_stack_00000004);
    }
    FUN_000c6770(iVar1);
  }
  return iVar1;
}
