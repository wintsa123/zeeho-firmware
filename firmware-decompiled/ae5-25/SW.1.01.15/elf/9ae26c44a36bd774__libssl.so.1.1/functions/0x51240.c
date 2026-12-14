// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、FUN_00050204、FUN_000500ec、FUN_00051094、FUN_00042048，使用字符串 "ssl/t1_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00051240
// 地址：0x51240
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051240(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int local_1c [2];

  CRYPTO_free(*(void **)(*(int *)(param_1 + 0x404) + 0xe0));
  iVar5 = *(int *)(param_1 + 0x7c);
  iVar3 = *(int *)(param_1 + 0x404);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar3 + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  *(undefined4 *)(iVar5 + 0x27c) = 0;
  *(undefined4 *)(iVar5 + 0x280) = uVar1;
  *(undefined4 *)(iVar5 + 0x284) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar5 + 0x288) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar5 + 0x28c) = 0;
  *(undefined4 *)(iVar5 + 0x290) = uVar1;
  *(undefined4 *)(iVar5 + 0x294) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar5 + 0x298) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar5 + 0x298) = 0;
  *(undefined4 *)(iVar5 + 0x29c) = uVar1;
  if ((*(int *)(iVar5 + 0x26c) == 0) && (*(int *)(iVar5 + 0x268) == 0)) {
    iVar5 = FUN_00050204(param_1,1,local_1c);
    iVar3 = 0;
    do {
      iVar2 = FUN_000500ec(param_1,iVar3);
      if ((iVar2 != 0) && (iVar5 != 0)) {
        iVar6 = 0;
        psVar4 = (short *)(local_1c[0] + -2);
        do {
          psVar4 = psVar4 + 1;
          iVar6 = iVar6 + 1;
          if (*psVar4 == *(short *)(iVar2 + 4)) {
            *(undefined4 *)(*(int *)(param_1 + 0x7c) + iVar3 * 4 + 0x27c) = 2;
            break;
          }
        } while (iVar5 != iVar6);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 9);
  }
  else {
    iVar3 = FUN_00051094(param_1);
    if (iVar3 == 0) {
      FUN_00042048(param_1,0x50,0x14f,0x44,"ssl/t1_lib.c",0x4b6);
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x404) + 0xe0) == 0) {
      FUN_00042048(param_1,0x28,0x14f,0x178,"ssl/t1_lib.c",0x4be);
      return 0;
    }
  }
  return 1;
}
