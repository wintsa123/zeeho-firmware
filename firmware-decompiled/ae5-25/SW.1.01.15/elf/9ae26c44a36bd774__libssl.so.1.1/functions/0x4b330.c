// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、CRYPTO_free、CRYPTO_strndup、CRYPTO_memdup、OPENSSL_cleanse，使用字符串 "ssl/statem/statem_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b330
// 地址：0x4b330
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b330(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 auStack_118 [256];

  if (1 < (uint)param_2[1]) {
    uVar4 = param_2[1] - 2;
    uVar1 = *(ushort *)*param_2;
    uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    if (uVar5 <= uVar4) {
      puVar6 = (ushort *)*param_2 + 1;
      param_2[1] = uVar4 - uVar5;
      *param_2 = (int)puVar6 + uVar5;
      if (0x80 < uVar5) {
        FUN_00042048(param_1,0x32,0x19e,0x92,"ssl/statem/statem_srvr.c",0xb57);
        return 0;
      }
      if (*(int *)(param_1 + 0x4c4) == 0) {
        FUN_00042048(param_1,0x50,0x19e,0xe1,"ssl/statem/statem_srvr.c",0xb5c);
        return 0;
      }
      iVar7 = *(int *)(param_1 + 0x474);
      CRYPTO_free(*(void **)(iVar7 + 0xd4));
      iVar2 = CRYPTO_strndup(puVar6,uVar5,"ssl/statem/../packet_locl.h",0x1c4);
      *(int *)(iVar7 + 0xd4) = iVar2;
      if (iVar2 == 0) {
        uVar3 = 0xb62;
      }
      else {
        uVar4 = (**(code **)(param_1 + 0x4c4))
                          (param_1,*(undefined4 *)(*(int *)(param_1 + 0x474) + 0xd4),auStack_118,
                           0x100);
        if (uVar4 < 0x101) {
          if (uVar4 == 0) {
            FUN_00042048(param_1,0x73,0x19e,0xdf,"ssl/statem/statem_srvr.c",0xb72);
            return 0;
          }
          CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 600));
          iVar2 = *(int *)(param_1 + 0x7c);
          uVar3 = CRYPTO_memdup(auStack_118,uVar4,"ssl/statem/statem_srvr.c",0xb79);
          *(undefined4 *)(iVar2 + 600) = uVar3;
          OPENSSL_cleanse(auStack_118,uVar4);
          if (*(int *)(*(int *)(param_1 + 0x7c) + 600) == 0) {
            FUN_00042048(param_1,0x50,0x19e,0x41,"ssl/statem/statem_srvr.c",0xb7d);
            return 0;
          }
          *(uint *)(*(int *)(param_1 + 0x7c) + 0x25c) = uVar4;
          return 1;
        }
        uVar3 = 0xb6b;
      }
      FUN_00042048(param_1,0x50,0x19e,0x44,"ssl/statem/statem_srvr.c",uVar3);
      return 0;
    }
  }
  FUN_00042048(param_1,0x32,0x19e,0x9f,"ssl/statem/statem_srvr.c",0xb52);
  return 0;
}
