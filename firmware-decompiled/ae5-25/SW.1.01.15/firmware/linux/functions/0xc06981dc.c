// 功能：功能未能确认；可见对 printk、__local_bh_enable_ip 的调用。
// 名称：inet6_unregister_protosw
// 地址：0xc06981dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_unregister_protosw(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1e) < 0) {
    printk(&DAT_c0789f00,*(undefined2 *)((int)param_1 + 10));
    return;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  param_1[1] = 0x200;
  __local_bh_enable_ip(0xc06981e4);
  synchronize_net();
  return;
}
