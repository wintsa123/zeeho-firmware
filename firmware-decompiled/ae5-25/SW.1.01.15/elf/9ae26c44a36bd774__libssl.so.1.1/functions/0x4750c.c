// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024220、FUN_00042048、memcpy、FUN_00024588、FUN_00046fbc，使用字符串 "ssl/statem/statem_dtls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004750c
// 地址：0x4750c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004750c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  BIO *bp;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  iVar3 = FUN_00024220(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x114));
  if (iVar3 == 0) {
    FUN_00042048(param_1,0x50,0x186,0x44,"ssl/statem/statem_dtls.c",0x45a);
    *param_3 = 0;
    uVar10 = 0;
  }
  else {
    puVar9 = *(undefined1 **)(iVar3 + 8);
    *param_3 = 1;
    if (*(int *)(puVar9 + 0x14) == 0) {
      iVar3 = 0xc;
    }
    else {
      iVar3 = 1;
    }
    memcpy(*(void **)(*(int *)(param_1 + 0x6c) + 4),*(void **)(puVar9 + 0x2c),
           *(int *)(puVar9 + 4) + iVar3);
    iVar5 = *(int *)(puVar9 + 4);
    iVar4 = *(int *)(param_1 + 0x80);
    *(int *)(param_1 + 0x74) = iVar5 + iVar3;
    uVar1 = *(undefined2 *)(puVar9 + 8);
    uVar10 = *(undefined4 *)(puVar9 + 0x10);
    *(undefined1 *)(iVar4 + 0x120) = *puVar9;
    iVar3 = *(int *)(param_1 + 0xf20);
    uVar14 = *(undefined4 *)(puVar9 + 0x18);
    uVar13 = *(undefined4 *)(puVar9 + 0x1c);
    *(undefined4 *)(iVar4 + 300) = 0;
    *(undefined4 *)(iVar4 + 0x130) = uVar10;
    uVar2 = *(undefined2 *)(iVar3 + 2);
    uVar7 = *(undefined4 *)(param_1 + 0x474);
    *(int *)(iVar4 + 0x124) = iVar5;
    *(undefined2 *)(iVar4 + 0x128) = uVar1;
    uVar6 = *(undefined4 *)(param_1 + 1000);
    uVar12 = *(undefined4 *)(param_1 + 0x3fc);
    uVar11 = *(undefined4 *)(param_1 + 0x3e0);
    *(undefined4 *)(iVar4 + 400) = 1;
    uVar8 = *(undefined4 *)(puVar9 + 0x20);
    uVar10 = *(undefined4 *)(puVar9 + 0x24);
    *(undefined4 *)(param_1 + 1000) = uVar14;
    *(undefined4 *)(param_1 + 0x3fc) = uVar13;
    *(undefined4 *)(param_1 + 0x3e0) = uVar8;
    *(undefined4 *)(param_1 + 0x474) = uVar10;
    FUN_00024588(param_1 + 0x638,*(undefined2 *)(puVar9 + 0x28));
    if (*(int *)(puVar9 + 0x14) == 0) {
      uVar10 = 0x16;
    }
    else {
      uVar10 = 0x14;
    }
    uVar10 = FUN_00046fbc(param_1,uVar10);
    *(undefined4 *)(param_1 + 0x3fc) = uVar12;
    *(undefined4 *)(param_1 + 1000) = uVar6;
    *(undefined4 *)(param_1 + 0x474) = uVar7;
    *(undefined4 *)(param_1 + 0x3e0) = uVar11;
    FUN_00024588(param_1 + 0x638,uVar2);
    bp = *(BIO **)(param_1 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x80) + 400) = 0;
    BIO_ctrl(bp,0xb,0,(void *)0x0);
  }
  return uVar10;
}
