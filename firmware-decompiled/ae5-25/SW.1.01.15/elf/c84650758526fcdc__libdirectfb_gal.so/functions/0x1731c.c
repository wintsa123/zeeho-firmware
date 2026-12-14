// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoSURF_Lock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001731c
// 地址：0x1731c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001731c(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 local_28 [3];
  undefined4 local_1c [4];

  if ((*(int *)(in_stack_00000000 + 0x2c) != 0) && (*(int *)(in_stack_00000000 + 0x30) == 0)) {
    *(int *)(in_stack_00000004 + 0x14) = *(int *)(in_stack_00000000 + 0x2c);
    *(undefined4 *)(in_stack_00000004 + 0x20) = *(undefined4 *)(in_stack_00000000 + 8);
    *(undefined4 *)(in_stack_00000004 + 0x1c) = *(undefined4 *)(in_stack_00000000 + 4);
    return 0;
  }
  iVar1 = gcoSURF_Lock(*(undefined4 *)(in_stack_00000000 + 0x34),local_1c,local_28);
  if (iVar1 < 0) {
    uVar2 = 0x192fa3a9;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)(in_stack_00000004 + 0x14) = local_28[0];
    *(undefined4 *)(in_stack_00000004 + 0x18) = local_1c[0];
    *(undefined4 *)(in_stack_00000004 + 0x20) = *(undefined4 *)(in_stack_00000000 + 8);
    *(undefined4 *)(in_stack_00000004 + 0x1c) = *(undefined4 *)(in_stack_00000000 + 4);
  }
  return uVar2;
}
