// 功能：创建匿名凭证对象：分配 0x20 字节、引用计数置 1、类型字段设 2 并写入过期值 0xff。
// 名称：aws_credentials_new_anonymous
// 地址：0x410a46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_credentials_new_anonymous(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x20);
  *puVar1 = param_1;
  puVar1[4] = 2;
  FUN_004108b4(puVar1 + 1,1);
  *(undefined8 *)(puVar1 + 2) = 0xff;
  return puVar1;
}
