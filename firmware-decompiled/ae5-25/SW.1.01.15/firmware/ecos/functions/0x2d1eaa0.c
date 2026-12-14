// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db4230、FUN_ram_02e6ac52，使用字符串 "[%s]compare success! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1eaa0
// 地址：0x2d1eaa0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1eaa0(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x6bc0) == 0) || (*(int *)(param_1 + 8) != 0xabcd)) {
    uVar1 = FUN_ram_02db4230(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 4) = uVar1;
    return uVar1;
  }
  if (*(int *)(unaff_gp + -0x20bac) == *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_02e6ac52("[%s]compare success!\n","IPC_PE_Goto_Handler");
    return 0;
  }
  FUN_ram_02e6ac52("[%s]compare fail!\n","IPC_PE_Goto_Handler");
  return 0xffffffbc;
}
