// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、free、FUN_000252c2、FUN_000db6e4、FUN_000e3930，使用字符串 "nl80211: wifi status sockopt failed: %s"，并访问全局量 LAB_000e3cc6，根据条件分支处理。
// 名称：FUN_000e3bf4
// 地址：0xe3bf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000e3bf4(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *__ptr;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_1c;

  if ((param_3 != 0) &&
     (iVar3 = param_1, uVar7 = param_2, iVar6 = param_3, local_1c = param_4,
     __ptr = (int *)FUN_000252ba(0x458), __ptr != (int *)0x0)) {
    *__ptr = param_3;
    __ptr[0x10] = param_1;
    __ptr[0xc9] = -1;
    __ptr[0x8f] = (param_4 & 0x1001) << 0xb | 0x800000 | __ptr[0x8f] & 0xff7ff7ffU;
    __ptr[0xec] = 0x10;
    __ptr[0xeb] = (int)(__ptr + 0xcb);
    puVar1 = (undefined4 *)FUN_000252ba(0x78);
    __ptr[199] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      free(__ptr);
      return (undefined4 *)0x0;
    }
    *puVar1 = __ptr;
    puVar1[0x14] = param_1;
    FUN_000252c2(puVar1 + 6,param_2,0x11);
    __ptr[0x8c] = -1;
    __ptr[0x8d] = -1;
    __ptr[200] = -1;
    __ptr[0x8a] = 0;
    iVar2 = FUN_000db6e4(puVar1);
    if ((iVar2 == 0) &&
       (iVar3 = FUN_000e3930(__ptr,param_5,1,param_6,iVar3,uVar7,iVar6), iVar3 == 0)) {
      if ((__ptr[0x26] & 2U) != 0) {
        *(byte *)(__ptr + 0x90) = *(byte *)(__ptr + 0x90) | 4;
LAB_000e3cc6:
        if (*__ptr == 0) {
          return puVar1;
        }
        FUN_000dc3d4();
        iVar6 = *__ptr;
        piVar4 = (int *)(iVar6 + 4);
        iVar3 = *piVar4;
        __ptr[1] = iVar3;
        __ptr[2] = (int)piVar4;
        *(int **)(iVar3 + 4) = __ptr + 1;
        *(int **)(iVar6 + 4) = __ptr + 1;
        *(byte *)(__ptr + 0x8f) = *(byte *)(__ptr + 0x8f) | 4;
        return puVar1;
      }
      iVar3 = socket(0x11,2,0);
      __ptr[200] = iVar3;
      if (-1 < iVar3) {
        if ((int)((uint)*(byte *)(__ptr + 0x8f) << 0x1a) < 0) {
          local_1c = 1;
          iVar3 = setsockopt(iVar3,1,0x29,&local_1c,4);
          if (iVar3 < 0) {
            piVar4 = __errno_location();
            pcVar5 = strerror(*piVar4);
            FUN_000204c8(2,"nl80211: wifi status sockopt failed: %s",pcVar5);
            *(byte *)(__ptr + 0x8f) = *(byte *)(__ptr + 0x8f) & 0xdf;
            if (-1 < (int)((uint)*(byte *)((int)__ptr + 0x23d) << 0x1f)) {
              __ptr[0x24] = __ptr[0x24] & 0xfffeffff;
              __ptr[0x25] = __ptr[0x25];
            }
          }
          else {
            FUN_00025670(__ptr[200],&LAB_000db298_1,__ptr,0);
          }
        }
        goto LAB_000e3cc6;
      }
    }
    FUN_000e3696(puVar1);
  }
  return (undefined4 *)0x0;
}
