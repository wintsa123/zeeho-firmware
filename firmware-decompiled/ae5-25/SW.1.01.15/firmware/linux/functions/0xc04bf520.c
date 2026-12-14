// 功能：设置文件租约的 VFS 分发入口：若 file->f_op->setlease(+0x60) 非空且 inode 未置 0x08000000 标志位，则调用 f_op->setlease(file, cmd, lease, fl) 交给文件系统处理；否则调用本地 generic_setlease(...) 处理
// 名称：vfs_setlease
// 地址：0xc04bf520
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_setlease(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x60);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
    generic_setlease(param_1,param_2,param_3,param_4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04bf546. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
