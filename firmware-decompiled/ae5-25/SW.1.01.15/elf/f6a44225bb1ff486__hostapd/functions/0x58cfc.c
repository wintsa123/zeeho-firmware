// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fb20、free、strcmp，使用字符串 "TLS"，并访问全局量 LAB_00058bd0_1，根据条件分支处理。
// 名称：FUN_00058cfc
// 地址：0x58cfc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00058cfc(void)

{
  int *__ptr;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  char *__s2;

  __ptr = (int *)FUN_0006fb20(1,0,0xd,"TLS",in_r3);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  __ptr[3] = 0x58b43;
  __ptr[5] = 0x58b2d;
  __ptr[6] = (int)&LAB_00058bd0_1;
  __ptr[8] = (int)&LAB_00058ae8_1;
  __ptr[9] = 0x58a0b;
  __ptr[10] = (int)&LAB_000588a0_1;
  __ptr[0xb] = (int)&LAB_00058948_1;
  __ptr[0xc] = (int)&LAB_000588ae_1;
  __ptr[0x10] = 0x588b9;
  __ptr[0x11] = (int)&LAB_000589f8_1;
  if (((__ptr == (int *)0x0) || (__s2 = (char *)__ptr[2], __s2 == (char *)0x0)) || (__ptr[0xe] != 1)
     ) {
    free(__ptr);
    uVar1 = 0xffffffff;
  }
  else {
    piVar2 = (int *)0x0;
    for (piVar4 = DAT_000d0314; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xf]) {
      if (((*piVar4 == *__ptr) && (piVar4[1] == __ptr[1])) ||
         (iVar3 = strcmp((char *)piVar4[2],__s2), iVar3 == 0)) {
        free(__ptr);
        return 0xfffffffe;
      }
      piVar2 = piVar4;
    }
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
      DAT_000d0314 = __ptr;
    }
    else {
      piVar2[0xf] = (int)__ptr;
      uVar1 = 0;
    }
  }
  return uVar1;
}
