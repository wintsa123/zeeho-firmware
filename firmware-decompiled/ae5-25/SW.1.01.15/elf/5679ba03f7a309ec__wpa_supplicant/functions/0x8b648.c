// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0008b648
// 地址：0x8b648
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008b648(int param_1,void *param_2)

{
  void *__s1;
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1c);
  while ((piVar2 != (int *)0x0 &&
         (((piVar2[0x3e] == 0 || (__s1 = (void *)FUN_0005a5a0(), __s1 == (void *)0x0)) ||
          (iVar1 = memcmp(__s1,param_2,6), iVar1 != 0))))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
