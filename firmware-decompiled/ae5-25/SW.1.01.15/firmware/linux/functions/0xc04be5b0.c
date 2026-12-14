// 功能：复制文件锁的冲突字段：把源锁 param_2 的 fl_owner(+0x1c)、fl_pid(+0x28)、fl_flags(+0x20)、fl_type 字节(+0x24)、fl_start/fl_end(+0x40/+0x48)、fl_lmops(+0x60) 复制到目标锁，清目标 +0x3c 与 fl_ops(+0x5c)；若源 fl_lmops 有 +8 回调（get owner/lock 引用），以源 fl_owner（+0x1c）调用
// 名称：locks_copy_conflock
// 地址：0xc04be5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_copy_conflock(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  if ((*(int *)(param_2 + 0x60) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x60) + 8),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04be5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x1c));
  return;
}
