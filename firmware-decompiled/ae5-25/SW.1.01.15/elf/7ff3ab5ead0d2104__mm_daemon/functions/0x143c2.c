// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000154e0、__aeabi_idiv，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000143c2
// 地址：0x143c2
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000143c2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(undefined4 *)(param_1 + 8) = param_2;
  if (*(int *)(param_1 + 4) < *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
    uVar1 = FUN_000154e0();
    *(ulonglong *)(param_1 + 0x38) = CONCAT44(extraout_s1,uVar1);
  }
  uVar1 = __aeabi_idiv((*(int *)(param_1 + 0x14) + -1) * *(int *)(param_1 + 0xc) +
                       *(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}
