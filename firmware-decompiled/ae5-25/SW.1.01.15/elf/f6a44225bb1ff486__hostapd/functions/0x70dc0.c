// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_SESSION_get_ex_data、FUN_000337a0、p、FUN_00033dac、SSL_SESSION_set_ex_data，使用字符串 "OpenSSL: Free application session data %p (se…"，并访问全局量 DAT_000d01c8，根据条件分支处理。
// 名称：FUN_00070dc0
// 地址：0x70dc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070dc0(undefined4 param_1,SSL_SESSION *param_2)

{
  void *pvVar1;

  if ((DAT_000d01c8 < 0) ||
     (pvVar1 = SSL_SESSION_get_ex_data(param_2,DAT_000d01c8), pvVar1 == (void *)0x0)) {
    return;
  }
  FUN_000337a0(2,"OpenSSL: Free application session data %p (sess %p)",pvVar1,param_2);
  FUN_00033dac(pvVar1);
  SSL_SESSION_set_ex_data(param_2,DAT_000d01c8,(void *)0x0);
  return;
}
