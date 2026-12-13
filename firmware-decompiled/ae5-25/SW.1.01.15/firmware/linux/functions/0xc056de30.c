// 功能：功能未能确认；可见对 __task_pid_nr_ns 的调用。
// 名称：gckOS_GetProcessID
// 地址：0xc056de30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetProcessID(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc),4,0);
  *param_1 = uVar1;
  return 0;
}
