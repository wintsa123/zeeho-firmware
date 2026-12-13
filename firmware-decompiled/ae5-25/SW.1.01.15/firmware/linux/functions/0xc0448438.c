// 功能：设置 process_cpu_timer。
// 名称：set_process_cpu_timer
// 地址：0xc0448438
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_process_cpu_timer(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_20;
  uint uStack_1c;

  if (param_2 == 2) {
    if (DAT_c0834730 == '\0') {
      DAT_c0834730 = '\x01';
      warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x4c9);
    }
    cpu_timer_sample_group(2,param_1,&uStack_20);
    if (param_4 == (uint *)0x0) {
      return;
    }
  }
  else {
    cpu_timer_sample_group(param_2,param_1,&uStack_20);
    if (param_4 == (uint *)0x0) goto LAB_c0448492;
  }
  uVar2 = *param_4;
  uVar3 = param_4[1];
  if (uVar2 == 0 && uVar3 == 0) {
LAB_c044847a:
    uVar2 = *param_3;
    uVar3 = param_3[1];
    if (uVar2 == 0 && uVar3 == 0) {
      return;
    }
  }
  else {
    bVar4 = uVar3 <= uStack_1c;
    if (uStack_1c == uVar3) {
      bVar4 = uVar2 <= uStack_20;
    }
    if (bVar4) {
      *param_4 = 10000000;
      param_4[1] = 0;
      goto LAB_c044847a;
    }
    *param_4 = uVar2 - uStack_20;
    param_4[1] = (uVar3 - uStack_1c) - (uint)(uVar2 < uStack_20);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    if (uVar2 == 0 && uVar3 == 0) {
      return;
    }
  }
  *param_3 = uStack_20 + uVar2;
  param_3[1] = uVar3 + uStack_1c + CARRY4(uStack_20,uVar2);
LAB_c0448492:
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x338);
    uVar3 = param_3[1];
    uVar2 = *(uint *)(iVar1 + 0xf4);
    bVar4 = uVar2 <= uVar3;
    if (uVar3 == uVar2) {
      bVar4 = *(uint *)(iVar1 + 0xf0) <= *param_3;
    }
    if (uVar2 == 0 && *(uint *)(iVar1 + 0xf0) == 0 || !bVar4) {
      *(uint *)(iVar1 + 0xf0) = *param_3;
      *(uint *)(iVar1 + 0xf4) = uVar3;
      return;
    }
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x338);
    uVar3 = param_3[1];
    uVar2 = *(uint *)(iVar1 + 0xec);
    bVar4 = uVar2 <= uVar3;
    if (uVar3 == uVar2) {
      bVar4 = *(uint *)(iVar1 + 0xe8) <= *param_3;
    }
    if (!bVar4 || *(uint *)(iVar1 + 0xe8) == 0 && uVar2 == 0) {
      *(uint *)(iVar1 + 0xe8) = *param_3;
      *(uint *)(iVar1 + 0xec) = uVar3;
    }
  }
  return;
}
