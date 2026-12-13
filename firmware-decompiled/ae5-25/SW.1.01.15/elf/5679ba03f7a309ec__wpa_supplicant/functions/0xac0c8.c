// 功能：功能未能确认；可见对 malloc、free 的调用。
// 名称：FUN_000ac0c8
// 地址：0xac0c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_000ac0c8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,size_t param_6)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  __ptr = malloc(param_6);
  pvVar2 = __ptr;
  if (__ptr != (void *)0x0) {
    iVar1 = FUN_000aec18(param_2[10],*param_2,param_3,param_4,param_5,__ptr,param_6,uVar3);
    if (iVar1 != 0) {
      pvVar2 = (void *)0x0;
      free(__ptr);
    }
  }
  return pvVar2;
}
