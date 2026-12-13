// 功能：功能未能确认；可见对 __mincore_unmapped_range 的调用。
// 名称：mincore_unmapped_range
// 地址：0xc047cc74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mincore_unmapped_range(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __mincore_unmapped_range
                    (param_1,param_2,*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c)
                    );
  *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + iVar1;
  return 0;
}
