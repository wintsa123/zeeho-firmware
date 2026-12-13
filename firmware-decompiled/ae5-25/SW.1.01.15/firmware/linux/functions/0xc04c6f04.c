// 功能：功能未能确认；可见对 __proc_create、strlen 的调用。
// 名称：proc_symlink
// 地址：0xc04c6f04
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_symlink(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  int iVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  iVar1 = __proc_create(&uStack_14,param_1,0xa1ff,1);
  if (iVar1 != 0) {
    sVar2 = strlen(param_3);
    *(size_t *)(iVar1 + 0x18) = sVar2;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    __dest = (char *)__kmalloc(sVar2 + 1,0x24000c0);
    *(char **)(iVar1 + 0x3c) = __dest;
    if (__dest == (char *)0x0) {
      kfree(iVar1);
      iVar1 = 0;
    }
    else {
      strcpy(__dest,param_3);
      *(undefined **)(iVar1 + 0x20) = &DAT_c06d4280;
      iVar3 = proc_register(uStack_14,iVar1);
      if (iVar3 < 0) {
        kfree(*(undefined4 *)(iVar1 + 0x3c));
        kfree(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
