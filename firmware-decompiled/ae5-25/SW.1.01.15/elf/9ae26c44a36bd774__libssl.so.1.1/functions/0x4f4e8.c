// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0004eca0、FUN_0002b418、FUN_000364f0、OPENSSL_cleanse，使用字符串 "master secret"，并访问全局量 LAB_0004f546，根据条件分支处理。
// 名称：FUN_0004f4e8
// 地址：0x4f4e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0004f4e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  size_t local_9c;
  undefined1 auStack_98 [128];

  if ((*(uint *)(*(int *)(param_1 + 0x474) + 0x158) & 1) == 0) {
    iVar1 = FUN_0004eca0(param_1,"master secret",0xd,*(int *)(param_1 + 0x7c) + 0xac,0x20,0,0,
                         *(int *)(param_1 + 0x7c) + 0x8c,0x20,param_3,param_4,param_2,0x30,1);
    if (iVar1 != 0) {
LAB_0004f546:
      *param_5 = 0x30;
      return 1;
    }
  }
  else {
    iVar1 = FUN_0002b418(param_1,1);
    if (iVar1 != 0) {
      iVar1 = FUN_000364f0(param_1,auStack_98,0x80,&local_9c);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_0004eca0(param_1,"extended master secret",0x16,auStack_98,local_9c,0,0,0,0,
                               param_3,param_4,param_2,0x30,1), iVar1 != 0)) {
        OPENSSL_cleanse(auStack_98,local_9c);
        goto LAB_0004f546;
      }
    }
  }
  return 0;
}
