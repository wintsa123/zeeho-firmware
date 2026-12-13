// 功能：从诊断配置表取得指定通道对象和下属状态记录，编号无效时返回 0。
// 名称：FUN_08015668
// 地址：0x8015668
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08015668(uint param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 < 2) {
    iVar1 = *(int *)**(undefined4 **)
                      (*(int *)(*(int *)(*(int *)(_DAT_20000874 + 8) + 0xc) + 4) + param_1 * 8);
    *param_2 = iVar1;
    *param_3 = *(undefined4 *)(iVar1 + 0x1c);
    return 1;
  }
  return 0;
}
