// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、dlclose、free，使用字符串 "TNC: Calling TNC_IMC_Terminate for IMC \'%s\'"，并访问全局量 DAT_001724c0，根据条件分支处理。
// 名称：FUN_0007d928
// 地址：0x7d928
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007d928(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *__ptr;
  void *pvVar3;

  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    if (__ptr[0xf] != 0) {
      FUN_000204c8(2,"TNC: Calling TNC_IMC_Terminate for IMC \'%s\'",__ptr[1],__ptr[0xf],param_4);
      uVar1 = (*(code *)__ptr[0xf])(__ptr[4]);
      FUN_000204c8(2,"TNC: TNC_IMC_Terminate: %lu",uVar1);
    }
    iVar2 = __ptr[3];
    (&DAT_001724c0)[__ptr[4]] = 0;
    if (iVar2 != 0) {
      dlclose();
    }
    free((void *)__ptr[1]);
    free((void *)__ptr[2]);
    free((void *)__ptr[6]);
    free((void *)__ptr[8]);
    pvVar3 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar3;
  }
  free(param_1);
  return;
}
