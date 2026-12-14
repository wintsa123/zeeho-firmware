// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fb20、free、strcmp，操作全局量 DAT_000a6fc2、LAB_000599f0_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00059e7c
// 地址：0x59e7c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00059e7c(void)

{
  int *__ptr;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  char *__s2;

  __ptr = (int *)FUN_0006fb20(1,0,0x19,&DAT_000a6fc2,in_r3);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  __ptr[3] = 0x58f29;
  __ptr[5] = 0x58ee9;
  __ptr[6] = (int)&LAB_000599f0_1;
  __ptr[8] = (int)&LAB_00059118_1;
  __ptr[9] = (int)&DAT_0005918b;
  __ptr[10] = (int)&LAB_00058ddc_1;
  __ptr[0xb] = 0x5901d;
  __ptr[0x10] = 0x58fa3;
  __ptr[0xc] = (int)&LAB_00058dea_1;
  __ptr[0x11] = (int)&LAB_00058f90_1;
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
