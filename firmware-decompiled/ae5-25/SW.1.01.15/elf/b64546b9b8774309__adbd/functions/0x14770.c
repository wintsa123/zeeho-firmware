// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fcntl、FUN_000145a4、fd、realloc、memset，使用字符串 "fdevent_register"，并访问全局量 DAT_000e347c，根据条件分支处理。
// 名称：FUN_00014770
// 地址：0x14770
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014770(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;

  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = param_2;
  param_1[5] = param_3;
  param_1[6] = param_4;
  *(undefined2 *)(param_1 + 4) = 0x100;
  param_1[3] = 0;
  fcntl(param_2,4,0x800);
  iVar2 = DAT_000e347c;
  iVar5 = param_1[2];
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000145a4("fdevent_register","bogus negative fd (%d)\n",iVar5);
  }
  if (iVar5 < DAT_000e347c) {
    pvVar3 = DAT_000e3478;
    goto LAB_00014834;
  }
  if (32000 < iVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_000145a4("fdevent_register","bogus huuuuge fd (%d)\n",iVar5);
  }
  iVar1 = DAT_000e347c;
  if (DAT_000e347c == 0) {
    puVar4 = &DAT_000e32f0;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != (undefined4 *)0xe3370);
    puVar4 = (undefined4 *)0xe3370;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != (undefined4 *)0xe33f0);
    puVar4 = (undefined4 *)0xe33f0;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != (undefined4 *)0xe3470);
    DAT_000e347c = 0x100;
    iVar1 = 0x100;
    if (0xff < iVar5) goto joined_r0x00014858;
  }
  else {
joined_r0x00014858:
    do {
      DAT_000e347c = iVar1 * 2;
      iVar1 = DAT_000e347c;
    } while (DAT_000e347c <= iVar5);
  }
  iVar5 = DAT_000e347c;
  pvVar3 = realloc(DAT_000e3478,DAT_000e347c << 2);
  DAT_000e3478 = pvVar3;
  if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000145a4("fdevent_register","could not expand fd_table to %d entries\n",iVar5);
  }
  memset((void *)((int)pvVar3 + iVar2 * 4),0,(iVar5 - iVar2) * 4);
  iVar5 = param_1[2];
LAB_00014834:
  iVar2 = DAT_000e3474;
  *(undefined4 **)((int)pvVar3 + iVar5 * 4) = param_1;
  if (iVar2 <= iVar5) {
    DAT_000e3474 = iVar5 + 1;
  }
  *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x100;
  return;
}
