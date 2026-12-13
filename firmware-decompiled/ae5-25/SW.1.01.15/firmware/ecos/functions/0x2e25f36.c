// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0xc 处的操作。
// 名称：FUN_ram_02e25f36
// 地址：0x2e25f36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e25f36(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_a1;

  if (param_2 == 0) {
    FUN_ram_02e6869e("[%s], [line]: %d, invalid input null ptr.\n","CMA_MemAlloc",0xc);
    return 0xffffffff;
  }
  uVar1 = 0;
  if ((param_1 & 0x1f) != 0) {
    FUN_ram_02e6aab0(0x2fe3b00,"User assertion failed: \"%s\", at %s:%d\n",
                     "(size & (HAL_DCACHE_LINE_SIZE-1)) == 0","cma_if.c",0x11);
    FUN_ram_02e6a352();
    uVar1 = extraout_a1;
  }
  FUN_ram_02d10b6c(param_2,uVar1,0x14);
  *(uint *)(param_2 + 0xc) = param_1;
  uVar1 = FUN_ram_02ddb924(1,param_2);
  return uVar1;
}
