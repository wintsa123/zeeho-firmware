// 功能：功能未能确认；可见对 proc_readdir、proc_pid_readdir 的调用。
// 名称：proc_root_readdir
// 地址：0xc04c3e74
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_root_readdir(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 8);
  if (*(int *)(param_2 + 0xc) < (int)(uint)(uVar2 < 0x100)) {
    iVar1 = proc_readdir();
    if (iVar1 < 1) {
      return;
    }
    uVar2 = 0x100;
    *(undefined4 *)(param_2 + 8) = 0x100;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  proc_pid_readdir(param_1,param_2,uVar2,param_4);
  return;
}
