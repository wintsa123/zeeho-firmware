// 功能：系统调用 66，创建新会话并将当前进程设为会话和进程组首领。
// 名称：sys_setsid
// 地址：0xc0429084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setsid(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;

  iVar5 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x208);
  iVar3 = *(int *)(iVar5 + 0x224);
  uStack_18 = in_r3;
  uVar1 = pid_vnr(iVar3);
  disableIRQinterrupts();
  if ((*(int *)(*(int *)(iVar5 + 0x338) + 0x11c) == 0) && (iVar2 = pid_task(iVar3,1), iVar2 == 0)) {
    *(undefined4 *)(*(int *)(iVar5 + 0x338) + 0x11c) = 1;
    iVar4 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x208);
    iVar2 = *(int *)(iVar4 + 0x208);
    if (iVar3 != *(int *)(iVar2 + 0x23c)) {
      change_pid(iVar4,2,iVar3);
      iVar2 = *(int *)(iVar4 + 0x208);
    }
    if (iVar3 != *(int *)(iVar2 + 0x230)) {
      change_pid(iVar4,1,iVar3);
    }
    proc_clear_tty(iVar5);
  }
  else {
    uVar1 = 0xffffffff;
  }
  enableIRQinterrupts();
  return uVar1;
}
