// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1caf4、coprocessor_movefromRt、__res_iclose，根据条件分支处理。
// 名称：FUN_41e1c83c
// 地址：0x41e1c83c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1c83c(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_41e1caf4();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(*(int *)((undefined *)0x4 + iVar1) + 0xc) == 0) {
    return;
  }
  __res_iclose(*(int *)((undefined *)0x4 + iVar1),1);
  *(undefined4 *)(*(int *)((undefined *)0x4 + iVar1) + 8) = 0;
  return;
}
