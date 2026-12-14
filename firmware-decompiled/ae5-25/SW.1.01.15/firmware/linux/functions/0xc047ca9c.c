// 功能：远程访问 task 虚拟内存的公开接口：根据 write 标志调用 __access_remote_vm 读写 [addr,addr+len) 并返回字节数，供 ptrace/proc/调试器使用。
// 名称：access_process_vm
// 地址：0xc047ca9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
access_process_vm(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_task_mm();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = __access_remote_vm(param_1,iVar1,param_2,param_3,param_4,param_5);
    mmput(iVar1);
  }
  return uVar2;
}
