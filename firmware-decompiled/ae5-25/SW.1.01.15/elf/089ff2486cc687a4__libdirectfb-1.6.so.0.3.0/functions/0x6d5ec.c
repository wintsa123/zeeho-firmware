// 功能：功能未能确认；可见对 direct_calloc、direct_malloc 的调用。
// 名称：FUN_0006d5ec
// 地址：0x6d5ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d5ec(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    uVar3 = 0x192fa3ac;
  }
  else {
    if (param_3 == 0 || param_2 == 0) {
      return 0x192fa3b1;
    }
    if (*(char *)(iVar6 + 0x34) != '\0') {
      return 0x192fa3ad;
    }
    iVar1 = direct_calloc(1,0x18);
    if (iVar1 == 0) {
      uVar3 = 0x192fa3b2;
    }
    else {
      iVar2 = direct_malloc(param_3);
      *(int *)(iVar1 + 0xc) = iVar2;
      if (iVar2 == 0) {
        direct_free(iVar1);
        uVar3 = 0x192fa3b2;
      }
      else {
        (*direct_memcpy)(iVar2,param_2,param_3);
        *(int *)(iVar1 + 0x10) = param_3;
        direct_mutex_lock(iVar6 + 0x38);
        iVar2 = *(int *)(iVar6 + 0x2c);
        *(undefined4 *)(iVar1 + 4) = 0;
        if (iVar2 == 0) {
          *(int *)(iVar1 + 8) = iVar1;
          *(int *)(iVar6 + 0x2c) = iVar1;
        }
        else {
          iVar5 = *(int *)(iVar2 + 8);
          *(int *)(iVar1 + 8) = iVar5;
          *(int *)(iVar2 + 8) = iVar1;
          *(int *)(iVar5 + 4) = iVar1;
        }
        *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + param_3;
        iVar1 = pthread_cond_broadcast((pthread_cond_t *)(iVar6 + 0x50));
        if (iVar1 != 0) {
          piVar4 = __errno_location();
          errno2result(*piVar4);
        }
        direct_mutex_unlock(iVar6 + 0x38);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
