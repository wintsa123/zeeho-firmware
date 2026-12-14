// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、FUN_00053edc、CRYPTO_free、CRYPTO_memdup、FUN_00053c80，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_000376e8，根据条件分支处理。
// 名称：FUN_000375fc
// 地址：0x375fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000375fc(int param_1,int *param_2,int param_3)

{
  undefined2 *puVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;

  if (param_3 == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 3;
  }
  if (param_2[1] == 0) {
    FUN_00042048(param_1,0x2f,0x208,0xb7,"ssl/ssl_lib.c",0x1444);
    return 0;
  }
  FUN_00053edc(param_2[1],uVar6);
  if (extraout_r1 != 0) {
    FUN_00042048(param_1,0x32,0x208,0x97,"ssl/ssl_lib.c",0x144a);
    return 0;
  }
  CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x248));
  iVar5 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(iVar5 + 0x248) = 0;
  *(undefined4 *)(iVar5 + 0x24c) = 0;
  if (param_3 == 0) {
    CRYPTO_free((void *)0x0);
    *(undefined4 *)(iVar5 + 0x24c) = 0;
    iVar2 = param_2[1];
    *(undefined4 *)(iVar5 + 0x248) = 0;
    if (iVar2 != 0) {
      iVar4 = CRYPTO_memdup(*param_2,iVar2,"ssl/packet_locl.h",0x1ad);
      *(int *)(iVar5 + 0x248) = iVar4;
      if (iVar4 == 0) {
        FUN_00042048(param_1,0x50,0x208,0x44,"ssl/ssl_lib.c",0x147c);
        return 0;
      }
      *(int *)(iVar5 + 0x24c) = iVar2;
    }
  }
  else {
    iVar4 = param_2[1];
    iVar2 = *param_2;
    iVar5 = FUN_00053c80(iVar4,uVar6);
    puVar1 = CRYPTO_malloc(iVar5 << 1,"ssl/ssl_lib.c",0x1460);
    iVar5 = *(int *)(param_1 + 0x7c);
    *(undefined2 **)(iVar5 + 0x248) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      FUN_00042048(param_1,0x50,0x208,0x41,"ssl/ssl_lib.c",0x1463);
      return 0;
    }
    *(undefined4 *)(iVar5 + 0x24c) = 0;
    if (iVar4 != 0) {
      iVar5 = iVar2 + 3;
      do {
        while (uVar3 = (iVar4 + 2 + iVar2) - iVar5, *(char *)(iVar5 + -3) == '\0') {
          if (uVar3 < 2) goto LAB_000376e8;
          *puVar1 = *(undefined2 *)(iVar5 + -2);
          *(int *)(*(int *)(param_1 + 0x7c) + 0x24c) =
               *(int *)(*(int *)(param_1 + 0x7c) + 0x24c) + 2;
          bVar7 = iVar4 + iVar2 == iVar5;
          puVar1 = puVar1 + 1;
          iVar5 = iVar5 + 3;
          if (bVar7) {
            return 1;
          }
        }
        if (uVar3 < 2) {
LAB_000376e8:
          FUN_00042048(param_1,0x32,0x208,0xf0,"ssl/ssl_lib.c",0x1470);
          CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x248));
          iVar5 = *(int *)(param_1 + 0x7c);
          *(undefined4 *)(iVar5 + 0x248) = 0;
          *(undefined4 *)(iVar5 + 0x24c) = 0;
          return 0;
        }
        bVar7 = iVar4 + iVar2 != iVar5;
        puVar1 = puVar1 + 1;
        iVar5 = iVar5 + 3;
      } while (bVar7);
    }
  }
  return 1;
}
