// 功能：功能未能确认；可见对 printk、show_pte 的调用。
// 名称：do_DataAbort
// 地址：0xc0409148
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_DataAbort(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;

  iVar2 = (param_2 >> 6 & 0x10 | param_2 & 0xf) * 0x10;
  iVar1 = (**(code **)(&DAT_c08050b4 + iVar2))(param_1,param_2 & 0x7fffffff);
  if (iVar1 != 0) {
    printk(&DAT_c074969c,*(undefined4 *)(&DAT_c08050c0 + iVar2),param_2,param_1);
    show_pte(*(undefined4 *)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x178),param_1);
    uStack_98 = *(undefined4 *)(&DAT_c08050b8 + iVar2);
    uStack_90 = *(undefined4 *)(&DAT_c08050bc + iVar2);
    auStack_a0[0] = 0;
    uStack_94 = 0;
    uStack_8c = param_1;
    arm_notify_die(&DAT_c07556d8,param_3,&uStack_98,param_2);
  }
  return;
}
