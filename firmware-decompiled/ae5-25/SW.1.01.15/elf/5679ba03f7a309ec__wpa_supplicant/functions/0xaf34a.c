// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_set_session_ticket_ext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000af34a
// 地址：0xaf34a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000af34a(undefined4 param_1,int param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 == 0) || (*(SSL **)(param_2 + 0xc) == (SSL *)0x0)) || (param_3 != 0x23)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = SSL_set_session_ticket_ext(*(SSL **)(param_2 + 0xc),param_4,param_5);
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
