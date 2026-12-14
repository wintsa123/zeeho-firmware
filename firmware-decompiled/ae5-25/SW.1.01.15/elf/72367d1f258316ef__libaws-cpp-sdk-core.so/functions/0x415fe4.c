// 功能：分配 ECS 请求上下文：calloc 0x30，获取 provider 引用、保存用户回调与上下文，并初始化 0x800 字节响应缓冲。
// 名称：FUN_00415fe4
// 地址：0x415fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00415fe4(int param_1,undefined4 param_2,undefined4 param_3)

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
    iVar2 = aws_byte_buf_init(puVar1 + 6,*(undefined4 *)(param_1 + 4),0x800);
    if (iVar2 == 0) {
      return puVar1;
    }
  }
  FUN_00415f78(puVar1);
  return (undefined4 *)0x0;
}
