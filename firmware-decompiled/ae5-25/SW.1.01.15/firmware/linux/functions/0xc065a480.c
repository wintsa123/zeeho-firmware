// 功能：功能未能确认；可见对 kmem_cache_free、module_put 的调用。
// 名称：inet_twsk_free
// 地址：0xc065a480
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_free(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x90);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x98);
  if ((code *)puVar1[4] != (code *)0x0) {
    (*(code *)puVar1[4])();
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x90);
  }
  kmem_cache_free(*puVar1,param_1);
  module_put(uVar2);
  return;
}
