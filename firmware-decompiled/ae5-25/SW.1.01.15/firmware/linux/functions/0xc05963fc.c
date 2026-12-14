// 功能：旧式 SCSI host 注册入口：调用 scsi_host_alloc 分配 host，失败打印错误，并检查热插拔能力。
// 名称：scsi_register
// 地址：0xc05963fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_register(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = scsi_host_alloc();
  if (*(int *)(param_1 + 8) == 0) {
    printk(&DAT_c076ab2c,*(undefined4 *)(param_1 + 4));
    dump_stack();
  }
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar1 + 0x3a0;
    *(int *)(iVar1 + 0x3a0) = param_1 + 0x9c;
    *(int **)(iVar1 + 0x3a4) = piVar2;
    *piVar2 = iVar1 + 0x3a0;
  }
  return iVar1;
}
