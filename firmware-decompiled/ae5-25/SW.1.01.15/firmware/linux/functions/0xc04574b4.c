// 功能：处理 notify_on_release 写入：非零值置位 cgroup 的 notify_on_release 标志，零值清除该标志。
// 名称：cgroup_write_notify_on_release
// 地址：0xc04574b4
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong cgroup_write_notify_on_release(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar1 = *param_1;
  if ((param_4 | param_3) == 0) {
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) & 0xfffffffe;
    return (ulonglong)((uint)(byte)(in_CY << 2 | 8U | in_OV << 1 | in_Q) << 0x1b) << 0x20;
  }
  disableIRQinterrupts();
  *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) | 1;
  return (ulonglong)
         ((uint)(byte)(((int)(param_4 | param_3) < 0) << 4 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b
         ) << 0x20;
}
