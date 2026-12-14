// 功能：克隆代理配置：分配 0x24 字节结构，复制连接类型、主机缓冲和端口，复制 TLS 选项并获取代理策略引用，失败时销毁半成品
// 名称：aws_http_proxy_config_new_clone
// 地址：0x44a4bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_http_proxy_config_new_clone(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 *local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("proxy_config != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x5b7);
  }
  local_14 = (undefined4 *)aws_mem_calloc(param_1,1,0x24);
  if (local_14 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  local_14[1] = *(undefined4 *)(param_2 + 4);
  puVar3 = local_14 + 2;
  aws_byte_cursor_from_buf(&local_1c,param_2 + 8);
  iVar1 = aws_byte_buf_init_copy_from_cursor(puVar3,param_1,local_1c,uStack_18);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x1c) != 0) {
      uVar2 = aws_mem_calloc(param_1,1,0x24);
      local_14[7] = uVar2;
      iVar1 = aws_tls_connection_options_copy(local_14[7],*(undefined4 *)(param_2 + 0x1c));
      if (iVar1 != 0) goto LAB_0044a580;
    }
    *local_14 = param_1;
    local_14[6] = *(undefined4 *)(param_2 + 0x18);
    uVar2 = aws_http_proxy_strategy_acquire(*(undefined4 *)(param_2 + 0x20));
    local_14[8] = uVar2;
  }
  else {
LAB_0044a580:
    aws_http_proxy_config_destroy(local_14);
    local_14 = (undefined4 *)0x0;
  }
  return local_14;
}
