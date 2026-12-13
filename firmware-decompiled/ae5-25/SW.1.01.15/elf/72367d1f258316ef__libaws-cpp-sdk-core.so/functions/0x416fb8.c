// 功能：功能未能确认；可见对 aws_mem_calloc、aws_byte_buf_init 的调用。
// 名称：FUN_00416fb8
// 地址：0x416fb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00416fb8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,0x20);
  if ((puVar1 == (undefined4 *)0x0) ||
     (iVar2 = aws_byte_buf_init(puVar1 + 3,*(undefined4 *)(param_1 + 4),100), iVar2 != 0)) {
    FUN_00416f80(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = *(undefined4 *)(param_1 + 4);
    puVar1[1] = param_1;
    aws_credentials_provider_acquire(param_1);
    puVar1[7] = param_3;
    puVar1[2] = param_2;
  }
  return puVar1;
}
