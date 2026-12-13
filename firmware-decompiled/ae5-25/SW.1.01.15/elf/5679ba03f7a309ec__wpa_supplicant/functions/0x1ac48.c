// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0001ac48
// 地址：0x1ac48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001ac48(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int extraout_r3;
  undefined4 unaff_r4;
  char *__s;
  undefined4 unaff_r5;

  __s = *(char **)(param_2 + *(int *)(param_1 + 0xc));
  if (__s == (char *)0x0) {
    return (undefined1 *)0x0;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    __n = strlen(__s);
    iVar3 = extraout_r3;
  }
  else {
    __n = *(size_t *)(param_2 + iVar3);
  }
  if (__s == (char *)0x0) {
    return (undefined1 *)0x0;
  }
  iVar2 = FUN_0001fc82();
  if (iVar2 == 0) {
    puVar1 = malloc(__n + 3);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0x22;
      memcpy(puVar1 + 1,__s,__n);
      puVar1[__n + 1] = 0x22;
      puVar1[__n + 2] = 0;
    }
    return puVar1;
  }
  iVar2 = __n * 2 + 1;
  puVar1 = (undefined1 *)FUN_000252ba(iVar2);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_0001faa0(puVar1,iVar2,__s,__n,iVar3,unaff_r4,unaff_r5);
  }
  return puVar1;
}
