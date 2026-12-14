// 功能：实现 ASYNC_WAIT_CTX_set_wait_fd：执行同步、等待或加解锁操作；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/async/async_wait.c"，根据条件分支处理，读写参数对象字段。
// 名称：ASYNC_WAIT_CTX_set_wait_fd
// 地址：0x77688
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool ASYNC_WAIT_CTX_set_wait_fd
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x1c,"crypto/async/async_wait.c",0x32);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x33,0x6a,0x41,"crypto/async/async_wait.c",0x33);
  }
  else {
    iVar2 = *param_1;
    iVar3 = param_1[1];
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    puVar1[3] = param_5;
    puVar1[6] = iVar2;
    puVar1[4] = 1;
    *param_1 = (int)puVar1;
    param_1[1] = iVar3 + 1;
  }
  return puVar1 != (undefined4 *)0x0;
}
