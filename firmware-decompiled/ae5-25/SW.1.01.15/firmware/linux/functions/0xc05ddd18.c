// 功能：功能未能确认；可见对 printk、mmiocpy 的调用。
// 名称：acc_complete_set_hid_report_desc
// 地址：0xc05ddd18
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_complete_set_hid_report_desc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;

  iVar1 = param_2[8];
  __n = param_2[0xc];
  iVar3 = *(int *)(iVar1 + 0xc);
  if (param_2[0xb] != 0) {
    printk(&DAT_c0778c24,param_2[0xb]);
    return;
  }
  mmiocpy((void *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x1c)),(void *)*param_2,__n);
  iVar2 = __n + *(int *)(iVar1 + 0x1c);
  *(int *)(iVar1 + 0x1c) = iVar2;
  if (iVar2 == *(int *)(iVar1 + 0x18)) {
    queue_work_on(1,0,iVar3 + 0x6e0);
    return;
  }
  return;
}
