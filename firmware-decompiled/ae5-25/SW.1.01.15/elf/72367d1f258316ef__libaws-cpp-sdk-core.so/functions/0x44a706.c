// 功能：创建代理套接字通道选项快照：分配 0x18 字节，记录分配器，复制原通道选项中的远端地址、端口和 TLS 选项字段，并获取 bootstrap 引用
// 名称：FUN_0044a706
// 地址：0x44a706
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0044a706(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[3] = param_2[6];
    puVar1[4] = param_2[7];
    puVar1[5] = param_2[9];
    uVar2 = aws_client_bootstrap_acquire(*param_2);
    puVar1[1] = uVar2;
  }
  return puVar1;
}
