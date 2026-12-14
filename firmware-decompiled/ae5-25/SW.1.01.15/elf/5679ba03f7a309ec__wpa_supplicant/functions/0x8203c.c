// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000252ba、FUN_000204c8、memcpy、FUN_00081fce、FUN_00081ef8，使用字符串 "MKA-%s: out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008203c
// 地址：0x8203c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0008203c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,void *param_5,
            size_t param_6,undefined4 param_7)

{
  void *__dest;
  undefined4 uVar1;

  uVar1 = param_4;
  __dest = (void *)FUN_000252ba(param_6 + 0xc);
  if (__dest == (void *)0x0) {
    uVar1 = 0xffffffff;
    FUN_000204c8(5,"MKA-%s: out of memory","ieee802_1x_ckn_aes_cmac");
  }
  else {
    memcpy(__dest,param_5,param_6);
    FUN_00081fce(param_3,param_4,(int)__dest + param_6);
    uVar1 = FUN_00081ef8(param_1,param_2 << 3,"IEEE8021 EAP CKN",__dest,(param_6 + 0xc) * 8,0x80,
                         param_7,uVar1);
    free(__dest);
  }
  return uVar1;
}
