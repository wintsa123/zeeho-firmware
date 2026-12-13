// 功能：功能未能确认；可见对 get_proc_task_net、proc_readdir_de 的调用。
// 名称：proc_tgid_net_readdir
// 地址：0xc04cb980
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_tgid_net_readdir(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_proc_task_net(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  uVar2 = proc_readdir_de(*(undefined4 *)(iVar1 + 0x5c),param_1,param_2,param_4);
  return uVar2;
}
