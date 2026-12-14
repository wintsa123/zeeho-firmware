// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、CRYPTO_free、CRYPTO_malloc、memcpy、CRYPTO_memdup，使用字符串 "ssl/statem/extensions_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e8ac
// 地址：0x3e8ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e8ac(int param_1,int *param_2)

{
  ushort uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;

  iVar4 = *(int *)(param_1 + 0x7c);
  if (*(int *)(iVar4 + 0x350) == 0) {
    FUN_00042048(param_1,0x6e,0x243,0x6e,"ssl/statem/extensions_clnt.c",0x64f);
    return 0;
  }
  uVar5 = param_2[1];
  if (1 < uVar5) {
    puVar7 = (ushort *)*param_2;
    uVar6 = uVar5 - 2;
    uVar1 = *puVar7;
    param_2[1] = uVar6;
    *param_2 = (int)(puVar7 + 1);
    if (uVar6 != 0 && ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) == uVar6) {
      uVar6 = (uint)(byte)puVar7[1];
      *param_2 = (int)puVar7 + 3;
      param_2[1] = uVar5 - 3;
      if (uVar6 == uVar5 - 3) {
        CRYPTO_free(*(void **)(iVar4 + 0x340));
        iVar8 = *(int *)(param_1 + 0x7c);
        pvVar2 = CRYPTO_malloc(uVar6,"ssl/statem/extensions_clnt.c",0x661);
        iVar4 = *(int *)(param_1 + 0x7c);
        *(void **)(iVar8 + 0x340) = pvVar2;
        pvVar2 = *(void **)(iVar4 + 0x340);
        if (pvVar2 == (void *)0x0) {
          FUN_00042048(param_1,0x50,0x243,0x44,"ssl/statem/extensions_clnt.c",0x663);
          return 0;
        }
        if ((uint)param_2[1] < uVar6) {
          FUN_00042048(param_1,0x32,0x243,0x6e,"ssl/statem/extensions_clnt.c",0x668);
          return 0;
        }
        memcpy(pvVar2,(void *)*param_2,uVar6);
        iVar4 = *(int *)(param_1 + 0x474);
        iVar8 = *(int *)(param_1 + 0x7c);
        *param_2 = *param_2 + uVar6;
        pvVar2 = *(void **)(iVar4 + 0x140);
        param_2[1] = param_2[1] - uVar6;
        *(uint *)(iVar8 + 0x344) = uVar6;
        if (pvVar2 == (void *)0x0) {
          *(undefined4 *)(param_1 + 0x59c) = 0;
          if (*(int *)(param_1 + 0x8c) == 0) {
            uVar3 = CRYPTO_memdup(*(undefined4 *)(iVar8 + 0x340),uVar6,
                                  "ssl/statem/extensions_clnt.c",0x680);
            iVar8 = *(int *)(param_1 + 0x474);
            *(undefined4 *)(iVar4 + 0x140) = uVar3;
            if (*(int *)(iVar8 + 0x140) == 0) {
              FUN_00042048(param_1,0x50,0x243,0x44,"ssl/statem/extensions_clnt.c",0x682);
              return 0;
            }
            *(undefined4 *)(iVar8 + 0x144) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x344);
            return 1;
          }
        }
        else {
          if ((*(size_t *)(iVar4 + 0x144) == uVar6) &&
             (iVar4 = memcmp(pvVar2,*(void **)(iVar8 + 0x340),*(size_t *)(iVar4 + 0x144)),
             iVar4 == 0)) {
            iVar4 = *(int *)(param_1 + 0x8c);
          }
          else {
            iVar4 = *(int *)(param_1 + 0x8c);
            *(undefined4 *)(param_1 + 0x59c) = 0;
          }
          if (iVar4 == 0) {
            FUN_00042048(param_1,0x50,0x243,0x44,"ssl/statem/extensions_clnt.c",0x67b);
            return 0;
          }
        }
        return 1;
      }
    }
  }
  FUN_00042048(param_1,0x32,0x243,0x6e,"ssl/statem/extensions_clnt.c",0x65c);
  return 0;
}
