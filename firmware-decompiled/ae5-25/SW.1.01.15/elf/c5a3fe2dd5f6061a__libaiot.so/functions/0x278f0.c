// 功能：功能未能确认；函数体调用了 FUN_00027880。
// 名称：mbedtls_ssl_set_session
// 地址：0x278f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_set_session(int *param_1,int param_2)

{
  int iVar1;

  if ((((param_1 == (int *)0x0) || (param_2 == 0)) || (param_1[0xb] == 0)) ||
     ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f) < 0)) {
    iVar1 = -0x7100;
  }
  else {
    iVar1 = FUN_00027880();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1[0xc] + 0x2c0) = 1;
    }
  }
  return iVar1;
}
