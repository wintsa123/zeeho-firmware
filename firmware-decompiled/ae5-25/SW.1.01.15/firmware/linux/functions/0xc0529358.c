// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：bsg_complete
// 地址：0xc0529358
// 组件：Linux
// 反编译器：Ghidra 12.2

void bsg_complete(int param_1)

{
  code *pcVar1;

  do {
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x24)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0529378);
      (*pcVar1)();
    }
    enableIRQinterrupts();
  } while (-1 < *(int *)(param_1 + 0x50) << 0x1e &&
           *(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x20));
  return;
}
