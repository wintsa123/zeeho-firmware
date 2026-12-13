// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：peernet_has_id
// 地址：0xc062259c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint peernet_has_id(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uStack_9;

  disableIRQinterrupts();
  uStack_9 = 0;
  uVar1 = __peernet2id_alloc(param_1,param_2,&uStack_9);
  return ~uVar1 >> 0x1f;
}
