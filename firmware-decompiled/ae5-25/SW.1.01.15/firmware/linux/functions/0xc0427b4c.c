// 功能：系统调用 29，将当前任务置为可被信号打断的等待状态并让出处理器。
// 名称：sys_pause
// 地址：0xc0427b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_pause(void)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined4 uStack_10;

  puVar1 = *(undefined4 **)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  if (-1 < *(int *)puVar1[1] << 0x1f) {
    uStack_10 = in_r3;
    do {
      *puVar1 = 1;
      schedule();
      puVar1 = *(undefined4 **)(((uint)&uStack_10 & 0xffffe000) + 0xc);
    } while (-1 < *(int *)puVar1[1] << 0x1f);
  }
  return 0xfffffdfe;
}
