// 功能：功能未能确认；可见对 __memzero、__task_pid_nr_ns 的调用。
// 名称：gckOS_DetectProcessByName
// 地址：0xc056e8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool gckOS_DetectProcessByName(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_18 [16];

  __memzero(acStack_18,0x10);
  __task_pid_nr_ns(*(undefined4 *)(((uint)acStack_18 & 0xffffe000) + 0xc),4,0);
  uVar1 = find_vpid();
  iVar2 = pid_task(uVar1,0);
  if (iVar2 != 0) {
    strncpy(acStack_18,(char *)(iVar2 + 0x30c),0x10);
  }
  pcVar3 = strstr(acStack_18,param_1);
  return pcVar3 != (char *)0x0;
}
