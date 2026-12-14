// 功能：分配 STS Web Identity 请求上下文（0x60 字节）：calloc 后保存分配器/上游 provider（acquire）/用户回调与上下文，初始化 0x800 响应缓冲和 0x400 请求参数缓冲，失败回收。
// 名称：FUN_0041a800
// 地址：0x41a800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0041a800(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,0x60);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 4);
    puVar1[1] = param_1;
    aws_credentials_provider_acquire(param_1);
    puVar1[3] = param_3;
    puVar1[2] = param_2;
    iVar2 = aws_byte_buf_init(puVar1 + 6,*(undefined4 *)(param_1 + 4),0x800);
    if ((iVar2 == 0) &&
       (iVar2 = aws_byte_buf_init(puVar1 + 0x10,*(undefined4 *)(param_1 + 4),0x400), iVar2 == 0)) {
      return puVar1;
    }
  }
  FUN_0041a778(puVar1);
  return (undefined4 *)0x0;
}
