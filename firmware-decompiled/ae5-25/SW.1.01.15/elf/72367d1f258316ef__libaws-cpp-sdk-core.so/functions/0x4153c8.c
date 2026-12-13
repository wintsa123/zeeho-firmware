// 功能：功能未能确认；可见对 aws_mem_calloc、aws_credentials_provider_acquire 的调用。
// 名称：FUN_004153c8
// 地址：0x4153c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_004153c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = *(undefined4 *)(param_1 + 4);
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    aws_credentials_provider_acquire(param_1);
  }
  return puVar1;
}
