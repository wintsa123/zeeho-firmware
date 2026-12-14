// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e6aab0、FUN_ram_02e6a352、FUN_ram_02ddb924，使用字符串 "[%s], [line]: %d, invalid input null ptr. "，根据条件分支处理，返回处理结果。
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
