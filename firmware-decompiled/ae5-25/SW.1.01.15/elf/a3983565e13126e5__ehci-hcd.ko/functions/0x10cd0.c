// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dma_pool_alloc、__memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010cd0
// 地址：0x10cd0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 * FUN_00010cd0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_14 [2];

  puVar1 = (undefined4 *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x1a4),param_2,local_14);
  if (puVar1 != (undefined4 *)0x0) {
    __memzero(puVar1,0x60);
    puVar1[2] = 0x40;
    puVar1[0xd] = local_14[0];
    *puVar1 = 1;
    puVar1[1] = 1;
    puVar1[0xe] = puVar1 + 0xe;
    puVar1[0xf] = puVar1 + 0xe;
  }
  return puVar1;
}
