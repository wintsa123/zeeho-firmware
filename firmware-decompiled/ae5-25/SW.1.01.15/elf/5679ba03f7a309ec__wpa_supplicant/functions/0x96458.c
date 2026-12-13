// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_00096458
// 地址：0x96458
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096458(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (((param_1 != 0) && (*(int *)(param_1 + 0xa8) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xa8) + 8) != 0)) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = vsnprintf((char *)0x0,0,param_2,&uStack_8);
    __s = malloc(iVar1 + 1U);
    if (__s != (char *)0x0) {
      vsnprintf(__s,iVar1 + 1U,param_2,&uStack_8);
      (**(code **)(*(int *)(param_1 + 0xa8) + 8))(*(undefined4 *)(param_1 + 0xa4),__s);
      free(__s);
    }
  }
  return;
}
