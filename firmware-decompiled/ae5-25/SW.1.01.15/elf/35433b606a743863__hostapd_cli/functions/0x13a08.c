// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00013a08
// 地址：0x13a08
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00013a08(int *param_1,char *param_2)

{
  int iVar1;
  int *__ptr;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_0001394c();
  if (iVar1 == 0) {
    __ptr = (int *)FUN_000137ee(0xc);
    if (__ptr != (int *)0x0) {
      pcVar2 = strdup(param_2);
      __ptr[2] = (int)pcVar2;
      if (pcVar2 != (char *)0x0) {
        iVar1 = *param_1;
        *__ptr = iVar1;
        __ptr[1] = (int)param_1;
        *(int **)(iVar1 + 4) = __ptr;
        *param_1 = (int)__ptr;
        goto LAB_00013a3e;
      }
      free(__ptr);
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_00013a3e:
    uVar3 = 0;
  }
  return uVar3;
}
