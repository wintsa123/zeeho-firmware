// 功能：实现 dfb_surface_pool_bridges_enumerate：处理相关业务逻辑；操作全局量 DAT_000c0d98、DAT_000c0d78，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：dfb_surface_pool_bridges_enumerate
// 地址：0x5c580
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_pool_bridges_enumerate(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (0 < DAT_000c0d98) {
    iVar2 = 0;
    puVar3 = &DAT_000c0d78;
    do {
      iVar1 = (*param_1)(*puVar3,param_2);
      iVar2 = iVar2 + 1;
      if (iVar1 == 1) {
        return 0;
      }
      puVar3 = puVar3 + 1;
    } while (iVar2 < DAT_000c0d98);
  }
  return 0;
}
