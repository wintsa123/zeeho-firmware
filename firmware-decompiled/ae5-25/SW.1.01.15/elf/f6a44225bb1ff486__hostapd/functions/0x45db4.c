// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、free，操作全局量 DAT_0009bd48、DAT_0009bd60，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045db4
// 地址：0x45db4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00045db4(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined1 *param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *__ptr;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  short local_3c [2];
  undefined4 auStack_38 [6];

  puVar2 = &DAT_0009bd48;
  psVar6 = local_3c;
  do {
    puVar3 = puVar2 + 2;
    uVar4 = puVar2[1];
    *(undefined4 *)psVar6 = *puVar2;
    *(undefined4 *)(psVar6 + 2) = uVar4;
    psVar6 = psVar6 + 4;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)&DAT_0009bd60);
  psVar6[0] = 0x9a8;
  psVar6[1] = 0x9b4;
  puVar2 = (undefined4 *)FUN_000342d6(0x19c);
  if (puVar2 != (undefined4 *)0x0) {
    *param_2 = 1;
    *param_3 = 0;
    *param_4 = 0;
    puVar2[1] = 0xe;
    *puVar2 = 0;
    puVar2[3] = 4;
    uVar4 = FUN_000342d6(0x5b0);
    puVar2[2] = uVar4;
    puVar3 = (undefined4 *)FUN_000342d6(0x10);
    puVar2[4] = puVar3;
    __ptr = (undefined2 *)puVar2[2];
    if ((__ptr == (undefined2 *)0x0) || (puVar3 == (undefined4 *)0x0)) {
      free(__ptr);
      free((void *)puVar2[4]);
      free(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      psVar6 = local_3c;
      iVar7 = 0;
      do {
        iVar5 = iVar7 + 1;
        sVar1 = *psVar6;
        if (10 < iVar7) {
          *(undefined4 *)(__ptr + 4) = 1;
        }
        *__ptr = (short)iVar5;
        *(int *)(__ptr + 2) = (int)sVar1;
        *(undefined4 *)(__ptr + 6) = 2;
        __ptr = __ptr + 0x34;
        psVar6 = psVar6 + 1;
        iVar7 = iVar5;
      } while (iVar5 != 0xe);
      *puVar3 = 10;
      puVar3[1] = 0x14;
      puVar3[2] = 0x37;
      puVar3[3] = 0x6e;
    }
  }
  return puVar2;
}
