// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、CRYPTO_memdup、FUN_0003c240、FUN_0003c5bc、FUN_00051094，使用字符串 "ssl/statem/../packet_locl.h"，并访问全局量 LAB_0004540e，根据条件分支处理。
// 名称：FUN_000451bc
// 地址：0x451bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000451bc(int param_1,int *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  void *local_2c;
  ushort *local_28;
  uint local_24;

  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar8 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(iVar8 + 0x27c) = 0;
  *(undefined4 *)(iVar8 + 0x280) = uVar2;
  *(undefined4 *)(iVar8 + 0x284) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar8 + 0x288) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar8 + 0x28c) = 0;
  *(undefined4 *)(iVar8 + 0x290) = uVar2;
  *(undefined4 *)(iVar8 + 0x294) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar8 + 0x298) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar8 + 0x298) = 0;
  *(undefined4 *)(iVar8 + 0x29c) = uVar2;
  pvVar6 = (void *)(*(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30) & 8);
  if ((pvVar6 == (void *)0x0) &&
     (iVar3 = **(int **)(param_1 + 4), 0x303 < iVar3 && iVar3 != 0x10000)) {
    if (*(int *)(param_1 + 0x28) << 0x1f < 0) {
      return 1;
    }
    local_2c = pvVar6;
    CRYPTO_free(*(void **)(iVar8 + 0x21c));
    iVar8 = *(int *)(param_1 + 0x7c);
    pvVar6 = *(void **)(param_1 + 0x5e4);
    *(undefined4 *)(iVar8 + 0x21c) = 0;
    *(undefined4 *)(iVar8 + 0x220) = 0;
    CRYPTO_free(pvVar6);
    iVar8 = param_2[1];
    *(undefined4 *)(param_1 + 0x5e4) = 0;
    if (iVar8 != 0) {
      uVar4 = iVar8 - 1;
      pbVar9 = (byte *)*param_2 + 1;
      uVar7 = (uint)*(byte *)*param_2;
      if (uVar7 <= uVar4) {
        *param_2 = (int)(pbVar9 + uVar7);
        param_2[1] = uVar4 - uVar7;
        CRYPTO_free(*(void **)(param_1 + 0x5e4));
        *(undefined4 *)(param_1 + 0x5e4) = 0;
        *(undefined4 *)(param_1 + 0x5e8) = 0;
        if (uVar7 != 0) {
          iVar8 = CRYPTO_memdup(pbVar9,uVar7,"ssl/statem/../packet_locl.h",0x1ad);
          *(int *)(param_1 + 0x5e4) = iVar8;
          if (iVar8 == 0) goto LAB_0004540e;
          *(uint *)(param_1 + 0x5e8) = uVar7;
        }
        if (1 < (uint)param_2[1]) {
          uVar4 = param_2[1] - 2;
          uVar1 = *(ushort *)*param_2;
          local_24 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          if (local_24 <= uVar4) {
            local_28 = (ushort *)*param_2 + 1;
            *param_2 = (int)local_28 + local_24;
            param_2[1] = uVar4 - local_24;
            iVar8 = FUN_0003c240(param_1,&local_28,0x4000,&local_2c,0,1);
            if ((iVar8 == 0) || (iVar8 = FUN_0003c5bc(param_1,0x4000,local_2c,0,0,1), iVar8 == 0)) {
              CRYPTO_free(local_2c);
              return 0;
            }
            CRYPTO_free(local_2c);
            iVar8 = FUN_00051094(param_1);
            if (iVar8 == 0) {
              FUN_00042048(param_1,0x50,0x169,0x10f,"ssl/statem/statem_clnt.c",0x9c2);
              return 0;
            }
            goto LAB_000452a0;
          }
        }
        uVar2 = 0x9b2;
        uVar5 = 0x10f;
        goto LAB_0004541a;
      }
    }
LAB_0004540e:
    uVar2 = 0x9ab;
    uVar5 = 0x9f;
LAB_0004541a:
    FUN_00042048(param_1,0x32,0x169,uVar5,"ssl/statem/statem_clnt.c",uVar2);
    return 0;
  }
  if (param_2[1] != 0) {
    uVar4 = param_2[1] - 1;
    pbVar9 = (byte *)*param_2 + 1;
    uVar7 = (uint)*(byte *)*param_2;
    if (uVar7 <= uVar4) {
      *param_2 = (int)(pbVar9 + uVar7);
      param_2[1] = uVar4 - uVar7;
      CRYPTO_free(*(void **)(iVar8 + 0x21c));
      *(undefined4 *)(iVar8 + 0x21c) = 0;
      *(undefined4 *)(iVar8 + 0x220) = 0;
      if (uVar7 != 0) {
        iVar3 = CRYPTO_memdup(pbVar9,uVar7,"ssl/statem/../packet_locl.h",0x1ad);
        *(int *)(iVar8 + 0x21c) = iVar3;
        if (iVar3 == 0) {
          uVar2 = 0x9d3;
          uVar5 = 0x44;
          goto LAB_00045436;
        }
        *(uint *)(iVar8 + 0x220) = uVar7;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1e < 0) {
        if (1 < (uint)param_2[1]) {
          uVar4 = param_2[1] - 2;
          uVar1 = *(ushort *)*param_2;
          uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          if (uVar7 <= uVar4) {
            local_28 = (ushort *)*param_2 + 1;
            param_2[1] = uVar4 - uVar7;
            *param_2 = (int)local_28 + uVar7;
            local_24 = uVar7;
            iVar8 = FUN_00051048(param_1,&local_28,0);
            if (iVar8 == 0) {
              uVar2 = 0x9e8;
              uVar5 = 0x168;
LAB_00045436:
              FUN_00042048(param_1,0x50,0x169,uVar5,"ssl/statem/statem_clnt.c",uVar2);
              return 0;
            }
            iVar8 = FUN_00051094(param_1);
            if (iVar8 == 0) {
              uVar2 = 0x9ee;
              uVar5 = 0x41;
              goto LAB_00045436;
            }
            goto LAB_00045292;
          }
        }
        uVar2 = 0x9dd;
        goto LAB_000453e8;
      }
LAB_00045292:
      iVar8 = FUN_0004a16c(param_1,param_2);
      if (iVar8 == 0) {
        return 0;
      }
LAB_000452a0:
      if (param_2[1] == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x218) = 1;
        return 2;
      }
      uVar2 = 0x9fd;
      goto LAB_000453e8;
    }
  }
  uVar2 = 0x9cc;
LAB_000453e8:
  FUN_00042048(param_1,0x32,0x169,0x9f,"ssl/statem/statem_clnt.c",uVar2);
  return 0;
}
