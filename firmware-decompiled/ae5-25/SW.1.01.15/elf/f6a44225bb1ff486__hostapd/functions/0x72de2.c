// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_set_quiet_shutdown、SSL_shutdown、SSL_clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072de2
// 地址：0x72de2
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00072de2(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    SSL_set_quiet_shutdown(*(SSL **)(param_2 + 0xc),1);
    SSL_shutdown(*(SSL **)(param_2 + 0xc));
    iVar1 = SSL_clear(*(SSL **)(param_2 + 0xc));
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
