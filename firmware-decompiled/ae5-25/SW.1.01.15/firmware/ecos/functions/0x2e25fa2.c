// 功能：功能未能确认；检查 param_1 与掩码 0x1f 按位与的结果是否为零。
// 名称：FUN_ram_02e25fa2
// 地址：0x2e25fa2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e25fa2(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    FUN_ram_02e6869e("[%s], [line]: %d, invalid input null ptr.\n","CMA_MemAlloc2",0x1f);
    return 0xffffffff;
  }
  if ((param_1 & 0x1f) != 0) {
    FUN_ram_02e6aab0(0x2fe3b00,"User assertion failed: \"%s\", at %s:%d\n",
                     "(size & (HAL_DCACHE_LINE_SIZE-1)) == 0","cma_if.c",0x24);
    uVar2 = FUN_ram_02e6a352();
  }
  *(int *)((int)((ulonglong)uVar2 >> 0x20) + 0xc) = (int)uVar2;
  uVar1 = FUN_ram_02ddb924(1);
  return uVar1;
}
