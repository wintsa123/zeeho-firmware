// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_session、SSL_SESSION_get_ex_data、FUN_000204c8、FUN_00020f40、SSL_SESSION_set_ex_data，操作全局量 DAT_0017195c、LAB_0013ecd4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b0374
// 地址：0xb0374
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b0374(int param_1,void *param_2)

{
  SSL_SESSION *ss;
  void *pvVar1;
  int iVar2;

  if ((-1 < DAT_0017195c) &&
     (ss = SSL_get_session(*(SSL **)(param_1 + 0xc)), ss != (SSL_SESSION *)0x0)) {
    pvVar1 = SSL_SESSION_get_ex_data(ss,DAT_0017195c);
    if (pvVar1 != (void *)0x0) {
      FUN_000204c8(2,&LAB_0013ecd4_1,pvVar1);
      FUN_00020f40(pvVar1);
    }
    iVar2 = SSL_SESSION_set_ex_data(ss,DAT_0017195c,param_2);
    if (iVar2 == 1) {
      FUN_000204c8(2,&LAB_0013ecfc,param_2);
      *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x10;
      return;
    }
  }
  FUN_000204c8(3,&LAB_0013ed1c);
  FUN_00020f40(param_2);
  return;
}
