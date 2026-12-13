// 功能：功能未能确认；函数体调用了 FUN_00027880。
// 名称：mbedtls_ssl_get_session
// 地址：0x27920
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_session(int *param_1,int param_2)

{
  undefined4 uVar1;

  if ((((param_1 == (int *)0x0) || (param_2 == 0)) || (param_1[10] == 0)) ||
     ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f) < 0)) {
    return 0xffff8f00;
  }
  uVar1 = FUN_00027880(param_2);
  return uVar1;
}
