// 功能：CPU clock 的纳秒睡眠实现：创建临时 CPU timer、设置到期点并循环调度直到计时结束或收到信号
// 名称：do_cpu_nanosleep
// 地址：0xc0447b64
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_cpu_nanosleep(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *apuStack_c8 [2];
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_8c;
  int iStack_78;
  int iStack_74;

  __memzero(auStack_c0,0xa0);
  uStack_a8 = 0xffffffff;
  uStack_a4 = 0xffffffff;
  uStack_b0 = param_1;
  iVar1 = posix_cpu_timer_create(auStack_c0);
  uStack_8c = *(undefined4 *)(((uint)apuStack_c8 & 0xffffe000) + 0xc);
  if (iVar1 != 0) {
    return iVar1;
  }
  __memzero(param_4,0x10);
  uVar2 = param_3[1];
  *(undefined4 *)(param_4 + 8) = *param_3;
  *(undefined4 *)(param_4 + 0xc) = uVar2;
  disableIRQinterrupts();
  iVar1 = posix_cpu_timer_set(auStack_c0,param_2,param_4,0);
  if (iVar1 != 0) {
LAB_c0447c5a:
    enableIRQinterrupts();
    return iVar1;
  }
  puVar3 = *(undefined4 **)(((uint)apuStack_c8 & 0xffffe000) + 0xc);
  if (-1 < *(int *)puVar3[1] << 0x1f) {
    do {
      if (iStack_78 == 0 && iStack_74 == 0) {
        posix_cpu_timer_del(auStack_c0);
        goto LAB_c0447c5a;
      }
      *puVar3 = 1;
      enableIRQinterrupts();
      schedule();
      disableIRQinterrupts();
      puVar3 = *(undefined4 **)(((uint)apuStack_c8 & 0xffffe000) + 0xc);
    } while (-1 < *(int *)puVar3[1] << 0x1f);
  }
  apuStack_c8[0] = param_3;
  sample_to_timespec(param_1,puVar3,iStack_78,iStack_74);
  iVar1 = posix_cpu_timer_set(auStack_c0,0,0xc0840894,param_4);
  if (iVar1 == 0) {
    posix_cpu_timer_del(auStack_c0);
  }
  enableIRQinterrupts();
  while (iVar1 == 1) {
    disableIRQinterrupts();
    iVar1 = posix_cpu_timer_del(auStack_c0);
    enableIRQinterrupts();
  }
  iVar1 = 0;
  if (*(int *)(param_4 + 8) != 0 || *(int *)(param_4 + 0xc) != 0) {
    iVar1 = -0x204;
  }
  return iVar1;
}
