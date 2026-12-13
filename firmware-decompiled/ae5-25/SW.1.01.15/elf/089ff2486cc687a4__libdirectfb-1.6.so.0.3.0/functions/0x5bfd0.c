// 功能：功能未能确认；可见循环处理逻辑。
// 名称：dfb_surface_pool_enumerate
// 地址：0x5bfd0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_pool_enumerate(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0xd8)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xd4) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = (*param_2)(iVar1,param_3);
      if (iVar1 == 1) {
        return 0;
      }
    } while (iVar2 < *(int *)(param_1 + 0xd8));
  }
  return 0;
}
