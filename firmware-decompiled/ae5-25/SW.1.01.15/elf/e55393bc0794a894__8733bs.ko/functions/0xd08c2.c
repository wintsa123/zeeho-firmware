// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_supportability_init_ce
// 地址：0xd08c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_supportability_init_ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    uVar1 = 0xe23f;
  }
  else {
    printk("[Warning] Supportability Init Warning !!!\n",param_2,param_3,*(int *)(param_1 + 0x50),
           param_4);
    uVar1 = 0xe23b;
  }
  return uVar1;
}
