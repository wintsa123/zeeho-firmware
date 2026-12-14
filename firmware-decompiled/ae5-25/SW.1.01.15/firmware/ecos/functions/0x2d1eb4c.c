// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db4766、FUN_ram_02d10b50、FUN_ram_02e6ac52，使用字符串 "[%s]compare success! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1eb4c
// 地址：0x2d1eb4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1eb4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x6bc0) == 0) || (*(int *)(param_1 + 8) != 0xabcd)) {
    uVar2 = FUN_ram_02db4766(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  else {
    iVar1 = FUN_ram_02d10b50(param_1 + 0x18,unaff_gp + -0x20ba4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_ram_02e6ac52("[%s]compare success!\n","IPC_PE_FILE_OpenFile_Handler");
      uVar2 = 0;
    }
    else {
      FUN_ram_02e6ac52("[%s]compare fail!\n","IPC_PE_FILE_OpenFile_Handler");
      uVar2 = 0xffffffbc;
    }
  }
  return uVar2;
}
