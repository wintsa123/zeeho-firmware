// 功能：功能未能确认；可见对 __memzero、warn_slowpath_null 的调用。
// 名称：vmacache_find
// 地址：0xc0478554
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * vmacache_find(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  undefined4 uStack_20;

  iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  if ((param_1 == *(uint *)(iVar2 + 0x178)) && ((*(uint *)(iVar2 + 0xc) & 0x200000) == 0)) {
    iVar5 = *(int *)(param_1 + 0xc);
    uStack_20 = param_4;
    if (iVar5 != *(int *)(iVar2 + 0x184) || *(int *)(param_1 + 8) != *(int *)(iVar2 + 0x180)) {
      *(int *)(iVar2 + 0x180) = *(int *)(param_1 + 8);
      *(int *)(iVar2 + 0x184) = iVar5;
      __memzero(iVar2 + 0x188,0x10);
      return (uint *)0x0;
    }
    piVar3 = (int *)(iVar2 + 0x188);
    do {
      piVar4 = piVar3 + 1;
      puVar1 = (uint *)*piVar3;
      if (puVar1 != (uint *)0x0) {
        if (puVar1[8] != param_1) {
          if (DAT_c0834761 == '\0') {
            DAT_c0834761 = 1;
            warn_slowpath_null("mm/vmacache.c",0x3e);
            return (uint *)0x0;
          }
          return (uint *)0x0;
        }
        if ((*puVar1 <= param_2) && (param_2 < puVar1[1])) {
          return puVar1;
        }
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)(iVar2 + 0x198));
  }
  return (uint *)0x0;
}
