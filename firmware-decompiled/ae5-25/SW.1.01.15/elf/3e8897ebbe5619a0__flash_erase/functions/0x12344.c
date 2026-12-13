// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// 名称：FUN_00012344
// 地址：0x12344
// 组件：flash_erase
// 反编译器：Ghidra 12.2

bool FUN_00012344(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  stat sStack_70;

  if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
    __s = *(char **)(param_1 + 4);
    sVar2 = strlen(__s);
    iVar1 = -(sVar2 + 0x11 & 0xfffffff8);
    sprintf((char *)((int)&sStack_70 + iVar1),__s,param_2);
    iVar1 = __xstat(3,(char *)((int)&sStack_70 + iVar1),&sStack_70);
    return iVar1 == 0;
  }
  iVar1 = FUN_00013a78(param_2);
  return iVar1 == 1;
}
