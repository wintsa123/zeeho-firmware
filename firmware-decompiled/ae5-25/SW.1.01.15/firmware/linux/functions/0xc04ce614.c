// 功能：功能未能确认；可见函数指针操作。
// 名称：sysfs_kf_bin_mmap
// 地址：0xc04ce614
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_kf_bin_mmap(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x40);
                    /* WARNING: Could not recover jumptable at 0xc04ce628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))
            (param_1[1],*(undefined4 *)(*(int *)(*param_1 + 8) + 0x40),iVar1,param_2);
  return;
}
