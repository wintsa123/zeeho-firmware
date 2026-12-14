// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_000aa356、FUN_000a7036、FUN_000ab1f0，使用字符串 "PMKSA cache initialization failed."，并访问全局量 LAB_000a70ec_1，根据条件分支处理。
// 名称：FUN_000a76d0
// 地址：0xa76d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000a76d0(int *param_1,void *param_2,int param_3,int param_4)

{
  int *__ptr;
  int iVar1;
  int extraout_r3;

  __ptr = (int *)FUN_000252ba(0x104);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  __ptr[0x3c] = *param_1;
  *(short *)(__ptr + 0x3d) = (short)param_1[1];
  memcpy(__ptr + 0xe,param_2,0xa8);
  __ptr[0x38] = param_3;
  __ptr[0x39] = param_4;
  iVar1 = FUN_000aa356(__ptr);
  if (iVar1 == 0) {
    iVar1 = FUN_000a7036(__ptr,0,1);
    *__ptr = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_000ab1f0(&LAB_000a70ec_1,__ptr);
      __ptr[0x3e] = iVar1;
      if (iVar1 != 0) {
        if (__ptr[0x16] != 0) {
          FUN_000256e6(__ptr[0x16],0,&LAB_000a71c4_1,__ptr,0);
        }
        if (__ptr[0x14] != 0) {
          FUN_000256e6(__ptr[0x14],0,0xa7157,__ptr,0);
        }
        iVar1 = FUN_000a6398((int)param_2 + 0x88);
        if (iVar1 == 0) {
          return __ptr;
        }
        iVar1 = FUN_000a6398((int)param_2 + 0x8c);
        iVar1 = iVar1 + (1 - extraout_r3);
        if (iVar1 < 0x3e9) {
          if (iVar1 < 1) {
            return __ptr;
          }
        }
        else {
          iVar1 = 1000;
        }
        iVar1 = FUN_00021110(iVar1);
        __ptr[0x40] = iVar1;
        return __ptr;
      }
      FUN_000204c8(5,"PMKSA cache initialization failed.");
      free((void *)*__ptr);
    }
    free((void *)__ptr[0x3a]);
  }
  else {
    FUN_000204c8(5,"Could not generate WPA IE.");
  }
  free(__ptr);
  return (int *)0x0;
}
