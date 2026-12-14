// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、free、strdup、FUN_00025314，操作全局量 LAB_0008f5e2、LAB_0008f600，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f5a8
// 地址：0x8f5a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008f5a8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *__ptr;
  int iVar1;
  char *pcVar2;

  __ptr = (undefined4 *)FUN_000252ba(0x5c);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = *param_1;
  __ptr[8] = param_1[8];
  __ptr[1] = param_1[1];
  __ptr[2] = param_1[2];
  free((void *)__ptr[4]);
  if (param_1[4] == 0) {
    __ptr[4] = 0;
    __ptr[5] = 0;
LAB_0008f5e2:
    free((void *)__ptr[7]);
    if ((char *)param_1[7] == (char *)0x0) {
      __ptr[7] = 0;
    }
    else {
      pcVar2 = strdup((char *)param_1[7]);
      __ptr[7] = pcVar2;
      if (pcVar2 == (char *)0x0) {
        free((void *)__ptr[4]);
        free((void *)__ptr[7]);
        goto LAB_0008f600;
      }
    }
    __ptr[6] = param_1[6];
    __ptr[9] = *param_2;
    __ptr[10] = param_2[1];
    __ptr[0xb] = param_2[2];
    __ptr[0xc] = param_2[3];
    __ptr[0xd] = param_2[4];
    __ptr[0xe] = param_2[5];
    __ptr[0xf] = param_2[6];
    __ptr[0x10] = param_2[7];
    __ptr[0x11] = param_2[8];
    __ptr[0x12] = param_2[9];
    __ptr[0x13] = param_2[10];
    __ptr[0x14] = param_2[0xb];
  }
  else {
    iVar1 = FUN_00025314(param_1[4],param_1[5]);
    __ptr[4] = iVar1;
    if (iVar1 != 0) {
      __ptr[5] = param_1[5];
      goto LAB_0008f5e2;
    }
LAB_0008f600:
    free(__ptr);
    __ptr = (undefined4 *)0x0;
  }
  return __ptr;
}
