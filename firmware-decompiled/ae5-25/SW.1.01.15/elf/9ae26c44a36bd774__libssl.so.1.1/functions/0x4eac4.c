// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、CRYPTO_memdup、FUN_00042048，使用字符串 "ssl/statem/../packet_locl.h"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004eac4
// 地址：0x4eac4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004eac4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;

  if (param_2[1] != 0) {
    uVar1 = param_2[1] - 1;
    pbVar4 = (byte *)*param_2 + 1;
    uVar3 = (uint)*(byte *)*param_2;
    if (uVar3 <= uVar1) {
      iVar2 = uVar1 - uVar3;
      *param_2 = pbVar4 + uVar3;
      param_2[1] = iVar2;
      if (iVar2 != 0) {
        uVar1 = (uint)pbVar4[uVar3];
        if (uVar1 <= iVar2 - 1U) {
          iVar2 = (iVar2 - 1U) - uVar1;
          *param_2 = pbVar4 + uVar3 + uVar1 + 1;
          param_2[1] = iVar2;
          if (iVar2 == 0) {
            CRYPTO_free(*(void **)(param_1 + 0x588));
            *(undefined4 *)(param_1 + 0x588) = 0;
            if (uVar3 != 0) {
              iVar2 = CRYPTO_memdup(pbVar4,uVar3,"ssl/statem/../packet_locl.h",0x1ad);
              *(int *)(param_1 + 0x588) = iVar2;
              if (iVar2 == 0) {
                *(undefined4 *)(param_1 + 0x58c) = 0;
                FUN_00042048(param_1,0x50,0x17f,0x44,"ssl/statem/statem_srvr.c",0x1075);
                return 0;
              }
            }
            *(uint *)(param_1 + 0x58c) = uVar3;
            return 3;
          }
        }
      }
    }
  }
  FUN_00042048(param_1,0x32,0x17f,0x9f,"ssl/statem/statem_srvr.c",0x106e);
  return 0;
}
