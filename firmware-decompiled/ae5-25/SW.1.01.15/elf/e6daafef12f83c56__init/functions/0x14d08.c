// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、strcmp、__errno_location、strtoul，使用字符串 "root"，并访问全局量 DAT_0002bbc0，根据条件分支处理。
// 名称：FUN_00014d08
// 地址：0x14d08
// 组件：init
// 反编译器：Ghidra 12.2

ulong FUN_00014d08(byte *param_1)

{
  byte bVar1;
  ushort **ppuVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  undefined *puVar6;
  char **__endptr;

  if ((param_1 != (byte *)0x0) && (bVar1 = *param_1, bVar1 != 0)) {
    ppuVar2 = __ctype_b_loc();
    __endptr = (char **)((*ppuVar2)[bVar1] & 0x400);
    if (((*ppuVar2)[bVar1] & 0x400) != 0) {
      iVar3 = strcmp("root",(char *)param_1);
      if (iVar3 == 0) {
        puVar6 = &DAT_0002bbc0;
      }
      else {
        iVar3 = strcmp("system",(char *)param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        puVar6 = &UNK_0002bbc8;
      }
      return *(ulong *)(puVar6 + 4);
    }
    piVar4 = __errno_location();
    *piVar4 = (int)__endptr;
    uVar5 = strtoul((char *)param_1,__endptr,(int)__endptr);
    if (*piVar4 == 0) {
      return uVar5;
    }
  }
  return 0xffffffff;
}
