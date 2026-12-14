// 功能：exec 成功后设置新进程执行状态：设置默认信号处理、可 dump 状态、mm 布局与 comm 名，更新 personality 与 argv 内存统计
// 名称：setup_new_exec
// 地址：0xc04972cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setup_new_exec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *__s;
  undefined4 uStack_18;

  uStack_18 = param_4;
  arch_pick_mmap_layout(*(undefined4 *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x178));
  uVar4 = (uint)&uStack_18 & 0xffffe000;
  *(undefined4 *)(*(int *)(uVar4 + 0xc) + 0x36c) = 0;
  *(undefined4 *)(*(int *)(uVar4 + 0xc) + 0x368) = 0;
  iVar2 = *(int *)(uVar4 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x308);
  if ((*(int *)(iVar3 + 4) == *(int *)(iVar3 + 0x14)) &&
     (*(int *)(iVar3 + 8) == *(int *)(iVar3 + 0x18))) {
    set_dumpable(*(undefined4 *)(iVar2 + 0x178),1);
  }
  else {
    set_dumpable(*(undefined4 *)(iVar2 + 0x178),_DAT_c084383c);
  }
  __s = *(char **)(param_1 + 0xb0);
  iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  pcVar1 = strrchr(__s,0x2f);
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1 + 1;
  }
  strlcpy(iVar2 + 0x30c,__s,0x10);
  uVar4 = (uint)&uStack_18 & 0xffffe000;
  *(undefined4 *)(*(int *)(*(int *)(uVar4 + 0xc) + 0x178) + 0x1c) = 0xbf000000;
  iVar2 = *(int *)(uVar4 + 0xc);
  if ((*(int *)(*(int *)(iVar2 + 0x308) + 0x14) == *(int *)(*(int *)(param_1 + 0x9c) + 4)) &&
     (*(int *)(*(int *)(iVar2 + 0x308) + 0x18) == *(int *)(*(int *)(param_1 + 0x9c) + 8))) {
    if (*(int *)(param_1 + 0xb8) << 0x1f < 0) {
      set_dumpable(*(undefined4 *)(iVar2 + 0x178),_DAT_c084383c);
      iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x1a4) = 0;
    iVar2 = *(int *)(uVar4 + 0xc);
  }
  uVar4 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(iVar2 + 0x380) = *(int *)(iVar2 + 0x380) + 1;
  flush_signal_handlers(*(undefined4 *)(uVar4 + 0xc),0,uVar4,uStack_18);
  return;
}
