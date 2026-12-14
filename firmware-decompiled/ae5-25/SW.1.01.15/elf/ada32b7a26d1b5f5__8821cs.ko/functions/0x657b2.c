// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 _rtw_memcpy、aes_encrypt、FUN_000654ee、FUN_000654c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000657b2
// 地址：0x657b2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000657b2(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4,byte *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte abStack_48 [16];
  undefined1 auStack_38 [20];

  if (param_4 != 0) {
    _rtw_memcpy(auStack_38);
    if (param_4 < 0x10) {
      pbVar1 = param_3;
    }
    else {
      uVar3 = 0;
      pbVar1 = param_5;
      pbVar4 = param_3;
      do {
        aes_encrypt(param_1,auStack_38,pbVar1);
        FUN_000654ee(pbVar1,pbVar4);
        pbVar4 = pbVar4 + 0x10;
        pbVar1 = pbVar1 + 0x10;
        FUN_000654c8(auStack_38);
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_4 >> 4);
      uVar3 = param_4 & 0xfffffff0;
      if (param_4 < 0x10) {
        uVar3 = 0x10;
      }
      param_5 = param_5 + uVar3;
      pbVar1 = param_3 + uVar3;
    }
    if (param_3 + param_4 != pbVar1) {
      aes_encrypt(param_1,auStack_38,abStack_48);
      pbVar4 = abStack_48;
      do {
        pbVar2 = pbVar1 + 1;
        *param_5 = *pbVar4 ^ *pbVar1;
        pbVar4 = pbVar4 + 1;
        pbVar1 = pbVar2;
        param_5 = param_5 + 1;
      } while (param_3 + param_4 != pbVar2);
    }
  }
  return;
}
