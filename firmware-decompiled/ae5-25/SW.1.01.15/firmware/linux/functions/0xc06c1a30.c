// 功能：把packet socket注册到packet_type链：dev_add_pack或__fanout_link加入fanout组。
// 名称：__register_prot_hook.part.0
// 地址：0xc06c1a30
// 组件：Linux
// 反编译器：Ghidra 12.2

void __register_prot_hook_part_0(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x1c8) == 0) {
    dev_add_pack(param_1 + 0x33c);
  }
  else {
    __fanout_link(param_1,param_1);
  }
  piVar2 = (int *)(param_1 + 100);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  *(undefined4 *)(param_1 + 0x2f8) = 1;
  return;
}
