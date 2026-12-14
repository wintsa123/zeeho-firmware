// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00075fac、FUN_000337a0、FUN_00033848、malloc、memcpy，使用字符串 "DPP: Failed to parse local C-sign-key informa…"，并访问全局量 LAB_00064058，根据条件分支处理。
// 名称：FUN_00064004
// 地址：0x64004
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00064004(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  EVP_PKEY *pkey;
  void *__dest;
  undefined4 uVar1;

  pkey = (EVP_PKEY *)FUN_00075fac(param_2,param_3);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_000337a0(5,"DPP: Failed to parse local C-sign-key information");
    __dest = (void *)0x0;
  }
  else {
    FUN_00033848(2,"DPP: Peer signedConnector",param_4,param_5);
    __dest = malloc(param_5 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_4,param_5);
      *(undefined1 *)((int)__dest + param_5) = 0;
      uVar1 = FUN_00063c14(param_1,pkey,__dest);
      goto LAB_00064058;
    }
  }
  uVar1 = 7;
LAB_00064058:
  free(__dest);
  EVP_PKEY_free(pkey);
  return uVar1;
}
