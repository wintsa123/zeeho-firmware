// 功能：mincore 未映射范围分派：若 VMA 为文件映射，按 pgoff 逐页调用 mincore_page 查询 page cache 驻留；否则调用 __mincore_unmapped_range 把 vec 清零。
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
