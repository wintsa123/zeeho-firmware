// 功能：功能未能确认；可见对 kstrtouint、printk 的调用。
// 名称：store_eanble_psu
// 地址：0x10d70
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 store_eanble_psu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int local_1c [2];

  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 != 0) {
    return 1;
  }
  if (local_1c[0] == 1) {
    printk(&_LC16,"store_eanble_psu");
    puVar3 = *(uint **)(iVar2 + 0x138);
    *puVar3 = *puVar3 | 0x10;
    __wake_up(iVar2 + 0x130,1,1,0);
  }
  return param_4;
}
