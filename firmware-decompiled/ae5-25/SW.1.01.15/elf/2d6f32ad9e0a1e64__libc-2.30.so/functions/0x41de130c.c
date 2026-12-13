// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// 名称：FUN_41de130c
// 地址：0x41de130c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41de130c(int *param_1,int param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;
  char *__s;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *__s2;

  __s2 = (char *)*param_1;
  if (**(int **)(param_2 + 0x1ac) == 0) {
    return -1;
  }
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x14) == 0)) {
    FUN_41de1104(param_2);
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar2 != 0) goto LAB_41de135a;
LAB_41de1348:
    if (DAT_41e6467c == 0) {
      return -1;
    }
    uVar5 = 0;
    iVar2 = -1;
  }
  else {
LAB_41de135a:
    if (*(int *)(iVar2 + 0xc) == 0) goto LAB_41de1348;
    uVar5 = 0;
    puVar4 = (undefined4 *)(*(int *)(iVar2 + 0xc) + -4);
    iVar3 = 0;
    iVar2 = -1;
    do {
      puVar4 = puVar4 + 1;
      __s = (char *)*puVar4;
      __n = strlen(__s);
      if ((uVar5 < __n) && (iVar1 = strncmp(__s,__s2,__n), iVar1 == 0)) {
        uVar5 = __n;
        iVar2 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 100);
    if (DAT_41e6467c == 0) goto LAB_41de13b4;
  }
  (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
LAB_41de13b4:
  if (iVar2 != -1) {
    *param_1 = *param_1 + uVar5;
  }
  return iVar2;
}
