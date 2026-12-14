// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_ctrl，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000429a8
// 地址：0x429a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000429a8(int param_1)

{
  long lVar1;

  *(undefined4 *)(param_1 + 0x14) = 2;
  lVar1 = BIO_ctrl(*(BIO **)(param_1 + 0xc),0xb,0,(void *)0x0);
  if (0 < lVar1) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}
