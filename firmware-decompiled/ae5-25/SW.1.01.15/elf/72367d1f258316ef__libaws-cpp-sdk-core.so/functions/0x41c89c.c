// 功能：功能未能确认；可见对 aws_mem_calloc、aws_credentials_provider_acquire 的调用。
// 名称：FUN_0041c89c
// 地址：0x41c89c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0041c89c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 4);
    puVar1[1] = param_1;
    aws_credentials_provider_acquire(param_1);
    puVar1[3] = param_3;
    puVar1[2] = param_2;
    iVar2 = aws_byte_buf_init(puVar1 + 6,*(undefined4 *)(param_1 + 4),0x400);
    if (iVar2 == 0) {
      return puVar1;
    }
  }
  FUN_0041c830(puVar1);
  return (undefined4 *)0x0;
}
