// 功能：功能未能确认；可见对 get_proc_task_net、proc_lookup_de 的调用。
// 名称：proc_tgid_net_lookup
// 地址：0xc04cb960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_tgid_net_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_proc_task_net();
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = proc_lookup_de(*(undefined4 *)(iVar1 + 0x5c),param_1,param_2,param_4);
  return uVar2;
}
