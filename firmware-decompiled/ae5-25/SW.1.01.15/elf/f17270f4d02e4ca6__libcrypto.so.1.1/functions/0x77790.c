// 功能：实现 ASYNC_WAIT_CTX_clear_fd：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ASYNC_WAIT_CTX_clear_fd
// 地址：0x77790
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASYNC_WAIT_CTX_clear_fd(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *ptr;
  int *piVar4;

  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2;
    piVar4 = (int *)0x0;
    do {
      ptr = piVar1;
      if ((ptr[5] != 1) && (*ptr == param_2)) {
        if (ptr[4] != 1) {
          iVar3 = param_1[2];
          ptr[5] = 1;
          param_1[2] = iVar3 + 1;
          return 1;
        }
        if (piVar2 == ptr) {
          *param_1 = ptr[6];
        }
        else {
          piVar4[6] = ptr[6];
        }
        CRYPTO_free(ptr);
        param_1[1] = param_1[1] + -1;
        return 1;
      }
      piVar1 = (int *)ptr[6];
      piVar4 = ptr;
    } while ((int *)ptr[6] != (int *)0x0);
  }
  return 0;
}
