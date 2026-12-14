// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、free、FUN_00043072、FUN_00083e30、FUN_000d4fd8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ca250
// 地址：0xca250
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca250(int param_1,char *param_2,char *param_3)

{
  char *__ptr;
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == (char *)0x0) {
    __ptr = (char *)0x0;
  }
  else {
    __ptr = strdup(param_2);
    if (__ptr == (char *)0x0) {
      return 0xffffffff;
    }
  }
  if (param_3 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = strdup(param_3);
    if (pcVar1 == (char *)0x0) {
      free(__ptr);
      return 0xffffffff;
    }
  }
  free(*(void **)(*(int *)(param_1 + 0xcc) + 0x30));
  free(*(void **)(*(int *)(param_1 + 0xcc) + 0x34));
  iVar3 = *(int *)(param_1 + 0xcc);
  uVar2 = *(undefined4 *)(param_1 + 0x1b0);
  *(char **)(iVar3 + 0x30) = __ptr;
  *(char **)(iVar3 + 0x34) = pcVar1;
  FUN_00043072(uVar2,0);
  FUN_00083e30(*(undefined4 *)(param_1 + 0x1b8));
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  iVar3 = FUN_000d4fd8(param_1);
  if (iVar3 == 0) {
    FUN_00043072(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x1b8));
    return 0;
  }
  if ((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) {
    FUN_000ca250(param_1,0,0);
  }
  return 0xffffffff;
}
