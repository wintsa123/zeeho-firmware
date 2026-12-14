// 功能：实现 dfb_surface_pools_lookup：查询、读取或获取所需数据；操作全局量 DAT_000c0d18、DAT_000c0cd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_surface_pools_lookup
// 地址：0x5b4c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_pools_lookup(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (0 < DAT_000c0d18) {
    iVar2 = 0;
    piVar1 = &DAT_000c0cd8;
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(*piVar1 + 0x20) == param_1) {
        *param_2 = *piVar1;
        return 0;
      }
      piVar1 = piVar1 + 1;
    } while (iVar2 != DAT_000c0d18);
  }
  return 0x192fa3bc;
}
