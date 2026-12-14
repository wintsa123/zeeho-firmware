// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_SESSION_free、FUN_00042048，使用字符串 "ssl/statem/extensions_clnt.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003efbc
// 地址：0x3efbc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003efbc(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  SSL_SESSION *ses;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (1 < (uint)param_2[1]) {
    iVar6 = param_2[1] - 2;
    uVar1 = *(ushort *)*param_2;
    *param_2 = (ushort *)*param_2 + 1;
    param_2[1] = iVar6;
    if (iVar6 == 0) {
      ses = *(SSL_SESSION **)(param_1 + 0x474);
      uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      if (*(uint *)(ses->krb5_client_princ + 0xa8) == uVar3) {
        *(undefined4 *)(param_1 + 0x8c) = 1;
        SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x478));
        *(undefined4 *)(param_1 + 0x478) = 0;
        return 1;
      }
      iVar6 = *(int *)(param_1 + 0x478);
      if ((iVar6 == 0) || (uVar3 != *(uint *)(iVar6 + 0x138))) {
        FUN_00042048(param_1,0x2f,0x1f6,0x72,"ssl/statem/extensions_clnt.c",0x7ad);
        return 0;
      }
      if (((*(uint *)(param_1 + 0x68) & 0xfffffffb) != 3) ||
         ((*(int *)(ses->krb5_client_princ + 0xac) != 0 || (*(int *)(iVar6 + 0x13c) == 0)))) {
        puVar2 = (undefined4 *)(param_1 + 200);
        puVar4 = (undefined4 *)(iVar6 + 8);
        do {
          puVar5 = puVar4 + 4;
          uVar9 = puVar4[1];
          uVar8 = puVar4[2];
          uVar7 = puVar4[3];
          *puVar2 = *puVar4;
          puVar2[1] = uVar9;
          puVar2[2] = uVar8;
          puVar2[3] = uVar7;
          puVar2 = puVar2 + 4;
          puVar4 = puVar5;
        } while (puVar5 != (undefined4 *)(iVar6 + 0x48));
      }
      SSL_SESSION_free(ses);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(param_1 + 0x478);
      *(undefined4 *)(param_1 + 0x478) = 0;
      return 1;
    }
  }
  FUN_00042048(param_1,0x32,0x1f6,0x9f,"ssl/statem/extensions_clnt.c",0x79f);
  return 0;
}
