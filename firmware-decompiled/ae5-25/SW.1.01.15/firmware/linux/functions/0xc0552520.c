// 功能：发送串口 break：检查 driver 的 break_ctl 回调，按标志决定是否持写锁，调用 break_ctl 控制 break 并等待 hold 时间后恢复
// 名称：send_break
// 地址：0xc0552520
// 组件：Linux
// 反编译器：Ghidra 12.2

int send_break(int param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_90 [128];

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x50);
  iVar1 = 0;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    if ((*(uint *)(*(int *)(param_1 + 0xc) + 0x58) & 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0xc055253c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    iVar1 = tty_write_lock(param_1,0);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x50))(param_1,0xffffffff);
      if (iVar1 == 0) {
        if (-1 < **(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f) {
          msleep_interruptible(param_2);
        }
        iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x50))(param_1,0);
      }
      tty_write_unlock(param_1);
      if (-1 < **(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f) {
        return iVar1;
      }
    }
    iVar1 = -4;
  }
  return iVar1;
}
