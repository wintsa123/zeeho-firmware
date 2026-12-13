// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00087fe6
// 地址：0x87fe6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00087fe6(int param_1,char *param_2)

{
  void *__ptr;
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  __ptr = (void *)FUN_00087fcc();
  if (__ptr != (void *)0x0) {
    pcVar1 = strdup(param_2);
    *(char **)((int)__ptr + 8) = pcVar1;
    if ((pcVar1 != (char *)0x0) &&
       (piVar2 = (int *)(**(code **)(param_1 + 4))(), piVar2 != (int *)0x0)) {
      *(int **)((int)__ptr + 0xc) = piVar2;
      uVar3 = piVar2[2];
      *(uint *)((int)__ptr + 0x24) = uVar3;
      if (uVar3 >> 0x1e == 0) {
        uVar5 = 0;
        iVar4 = FUN_000252ba(uVar3 << 2);
        *(int *)((int)__ptr + 0x28) = iVar4;
        if (iVar4 != 0) {
          while( true ) {
            if ((uint)piVar2[2] <= uVar5) {
              return __ptr;
            }
            iVar6 = *(int *)((int)__ptr + 0x28);
            iVar4 = FUN_00087f1c(__ptr,piVar2,*(undefined4 *)(*piVar2 + uVar5 * 4));
            *(int *)(iVar6 + uVar5 * 4) = iVar4;
            if (iVar4 == 0) break;
            uVar5 = uVar5 + 1;
            *(int *)(iVar4 + 0x528) = iVar4;
          }
        }
      }
      else {
        *(undefined4 *)((int)__ptr + 0x28) = 0;
      }
      goto LAB_00088022;
    }
  }
  piVar2 = (int *)0x0;
LAB_00088022:
  FUN_000204c8(5,"Failed to set up interface with %s",param_2);
  if (piVar2 != (int *)0x0) {
    FUN_0008ab38(piVar2);
  }
  if (__ptr != (void *)0x0) {
    free(*(void **)((int)__ptr + 8));
    free(*(void **)((int)__ptr + 0x28));
    FUN_000204c8(2,"%s: free iface %p","hostapd_init",__ptr);
    free(__ptr);
  }
  return (void *)0x0;
}
