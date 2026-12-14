// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00031490、FUN_00042048、FUN_00050640、FUN_00034a38、OPENSSL_sk_find，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_0004308a，根据条件分支处理。
// 名称：FUN_00042fd4
// 地址：0x42fd4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00042fd4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar1 = FUN_00031490(param_1,param_2,0);
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x2f,0x21c,0xf8,"ssl/statem/statem_clnt.c",0x541);
    return 0;
  }
  iVar2 = FUN_00050640(param_1,iVar1,0x10003,1);
  if (iVar2 != 0) {
    FUN_00042048(param_1,0x2f,0x21c,0x105,"ssl/statem/statem_clnt.c",0x54a);
    return 0;
  }
  uVar3 = FUN_00034a38(param_1);
  iVar2 = OPENSSL_sk_find(uVar3,iVar1);
  if (iVar2 < 0) {
    uVar3 = 0x553;
    uVar7 = 0x105;
  }
  else {
    piVar5 = *(int **)(param_1 + 4);
    uVar6 = *(uint *)(piVar5[0x19] + 0x30) & 8;
    if ((((uVar6 == 0) && (*piVar5 != 0x10000 && 0x303 < *piVar5)) &&
        (iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210), iVar2 != 0)) &&
       (*(int *)(iVar2 + 0xc) != *(int *)(iVar1 + 0xc))) {
      uVar3 = 0x55b;
      uVar7 = 0x105;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x474);
      if (*(int *)(iVar2 + 0xfc) != 0) {
        *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(*(int *)(iVar2 + 0xfc) + 0xc);
      }
      if ((*(int *)(param_1 + 0x8c) == 0) || (*(int *)(iVar2 + 0x100) == *(int *)(iVar1 + 0xc))) {
LAB_0004308a:
        *(int *)(*(int *)(param_1 + 0x7c) + 0x210) = iVar1;
        return 1;
      }
      if ((uVar6 == 0) && (0x303 < *piVar5 && *piVar5 != 0x10000)) {
        iVar2 = FUN_00030528(*(undefined4 *)(iVar1 + 0x34));
        iVar4 = FUN_00030528(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x474) + 0xfc) + 0x34));
        if (iVar2 == iVar4) goto LAB_0004308a;
        uVar3 = 0x56f;
        uVar7 = 0xda;
      }
      else {
        uVar3 = 0x579;
        uVar7 = 0xc5;
      }
    }
  }
  FUN_00042048(param_1,0x2f,0x21c,uVar7,"ssl/statem/statem_clnt.c",uVar3);
  return 0;
}
