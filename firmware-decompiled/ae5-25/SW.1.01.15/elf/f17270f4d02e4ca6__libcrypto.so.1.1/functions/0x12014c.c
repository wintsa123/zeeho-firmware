// 功能：实现 OPENSSL_DIR_end：处理相关业务逻辑；调用 closedir、free、__errno_location，根据条件分支处理。
// 名称：OPENSSL_DIR_end
// 地址：0x12014c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_DIR_end(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    iVar1 = closedir(*(DIR **)*param_1);
    free((void *)*param_1);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
  }
  piVar2 = __errno_location();
  *piVar2 = 0x16;
  return;
}
