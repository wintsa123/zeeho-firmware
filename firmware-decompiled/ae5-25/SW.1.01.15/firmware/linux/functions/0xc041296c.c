// 功能：设置设备 DMA 操作表：按 coherent 标志选用 coherent 或通用 dma_ops，并保存到 dev->dma_ops
// 名称：arch_setup_dma_ops
// 地址：0xc041296c
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_setup_dma_ops(int param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  char in_stack_0000000c;

  *(char *)(param_1 + 0xf4) = in_stack_0000000c;
  ppuVar2 = &PTR_arm_coherent_dma_alloc_1_c080506c;
  if (in_stack_0000000c == '\0') {
    ppuVar2 = (undefined **)&DAT_c0805024;
  }
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0412988);
    (*pcVar1)();
  }
  *(undefined ***)(param_1 + 0xf0) = ppuVar2;
  return;
}
