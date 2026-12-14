// 功能：初始化 NAND：若 dev+0x94 注册了初始化回调则调用它并返回结果，否则返回 1 表示无需初始化。
// 名称：yaffs_init_nand
// 地址：0xc04f63ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_init_nand(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x94) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0xc04f63f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x94))();
  return uVar1;
}
