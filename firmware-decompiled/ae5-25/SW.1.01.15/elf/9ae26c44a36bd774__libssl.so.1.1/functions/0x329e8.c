// 功能：实现 SSL_CONF_CTX_set_ssl_ctx：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：SSL_CONF_CTX_set_ssl_ctx
// 地址：0x329e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CONF_CTX_set_ssl_ctx(int param_1,int param_2)

{
  int iVar1;

  *(int *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    return;
  }
  iVar1 = *(int *)(param_2 + 0xbc);
  *(int *)(param_1 + 0x14) = param_2 + 0xa8;
  *(int *)(param_1 + 0x3c) = iVar1 + 0x10;
  *(int *)(param_1 + 0x40) = param_2 + 0xcc;
  *(int *)(param_1 + 0x44) = param_2 + 0xb0;
  *(int *)(param_1 + 0x48) = param_2 + 0xb4;
  return;
}
