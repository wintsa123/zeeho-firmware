// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e，使用字符串 "[ipc]:error write IPC HW timeout! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2480c
// 地址：0x2d2480c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d2480c(uint param_1)

{
  int iVar1;

  iVar1 = 0x1f5;
  do {
    if ((param_1 & _DAT_ram_9c008184) == 0) {
      return 0;
    }
    iVar1 = iVar1 + -1;
    FUN_ram_02d1aff2(1);
  } while (iVar1 != 0);
  FUN_ram_02e6869e("[ipc]:error write IPC HW timeout!\n");
  return 0xfffffff5;
}
