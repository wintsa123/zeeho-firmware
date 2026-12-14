// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_0001e43c、FUN_0001e42c、FUN_0001fc60、FUN_00020a34，使用字符串 "BSS: Remove id %u BSSID %02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e5ee
// 地址：0x1e5ee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e5ee(int param_1,void *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *__dest;
  int iVar9;
  int *__ptr;
  undefined4 uVar10;
  int *__ptr_00;

  puVar7 = *(undefined4 **)(param_1 + 0x194);
  if (puVar7 != (undefined4 *)0x0) {
    __dest = puVar7;
    iVar9 = 0;
    while (*(int *)(param_1 + 0x198) != iVar9) {
      if ((void *)*__dest == param_2) {
        memmove(__dest,puVar7 + iVar9 + 1,((*(int *)(param_1 + 0x198) + -1) - iVar9) * 4);
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
        break;
      }
      __dest = __dest + 1;
      iVar9 = iVar9 + 1;
    }
  }
  FUN_0001e43c(param_1,param_2,0);
  FUN_0001e42c(param_2);
  FUN_0001e42c((int)param_2 + 8);
  uVar8 = *(undefined4 *)((int)param_2 + 0x4c);
  *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + -1;
  uVar1 = *(undefined1 *)((int)param_2 + 0x24);
  uVar2 = *(undefined1 *)((int)param_2 + 0x25);
  uVar10 = *(undefined4 *)((int)param_2 + 0x10);
  uVar3 = *(undefined1 *)((int)param_2 + 0x20);
  uVar4 = *(undefined1 *)((int)param_2 + 0x21);
  uVar5 = *(undefined1 *)((int)param_2 + 0x22);
  uVar6 = *(undefined1 *)((int)param_2 + 0x23);
  uVar8 = FUN_0001fc60((int)param_2 + 0x2c,uVar8);
  FUN_00020a34(param_1,2,
               "BSS: Remove id %u BSSID %02x:%02x:%02x:%02x:%02x:%02x SSID \'%s\' due to %s",uVar10,
               uVar3,uVar4,uVar5,uVar6,uVar1,uVar2,uVar8,param_3);
  FUN_0001e0e0(param_1,(int)param_2 + 0x20,*(undefined4 *)((int)param_2 + 0x10));
  __ptr = *(int **)((int)param_2 + 0x80);
  if (__ptr != (int *)0x0) {
    iVar9 = *__ptr;
    *__ptr = iVar9 + -1;
    if (iVar9 + -1 == 0) {
      FUN_00020f40(__ptr[1]);
      FUN_00020f40(__ptr[2]);
      FUN_00020f40(__ptr[3]);
      FUN_00020f40(__ptr[4]);
      FUN_00020f40(__ptr[5]);
      FUN_00020f40(__ptr[6]);
      FUN_00020f40(__ptr[7]);
      FUN_00020f40(__ptr[8]);
      FUN_00020f40(__ptr[9]);
      while ((__ptr_00 = (int *)__ptr[10], __ptr_00 != __ptr + 10 && (__ptr_00 != (int *)0x0))) {
        FUN_0001e42c(__ptr_00);
        FUN_00020f40(__ptr_00[3]);
        free(__ptr_00);
      }
      FUN_00020f40(__ptr[0xc]);
      FUN_00020f40(__ptr[0xd]);
      FUN_00020f40(__ptr[0xe]);
      FUN_00020f40(__ptr[0xf]);
      FUN_00020f40(__ptr[0x10]);
      FUN_00020f40(__ptr[0x11]);
      FUN_00020f40(__ptr[0x12]);
      FUN_00020f40(__ptr[0x13]);
      free(__ptr);
    }
  }
  free(param_2);
  return;
}
