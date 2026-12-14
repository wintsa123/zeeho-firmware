// 功能：创建 HTTP 消息基础对象：分配 0x24 字节、保存分配器并初始化引用计数，传入头集合为空时新建、否则获取其引用
// 名称：FUN_0044eb44
// 地址：0x44eb44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0044eb44(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x24);
  *puVar1 = param_1;
  FUN_0044dbf4(puVar1 + 3,1);
  if (param_2 == 0) {
    uVar2 = aws_http_headers_new(param_1);
    puVar1[1] = uVar2;
    if (puVar1[1] == 0) {
      aws_http_message_destroy(puVar1);
      return (undefined4 *)0x0;
    }
  }
  else {
    puVar1[1] = param_2;
    aws_http_headers_acquire(puVar1[1]);
  }
  return puVar1;
}
