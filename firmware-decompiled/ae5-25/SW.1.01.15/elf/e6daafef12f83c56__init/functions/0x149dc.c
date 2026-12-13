// 功能：功能未能确认；可见在给定长度内比较字符串、查找字符串中的字符的操作。
// 名称：FUN_000149dc
// 地址：0x149dc
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000149dc(void)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  undefined4 *puVar4;
  size_t __n;
  char *__s1;
  char *__s;
  undefined1 auStack_ec [68];
  char acStack_a8 [132];

  for (puVar4 = DAT_0002c470; (undefined4 **)puVar4 != &DAT_0002c470; puVar4 = (undefined4 *)*puVar4
      ) {
    __s1 = (char *)puVar4[7];
    iVar1 = strncmp(__s1,"property:",9);
    if (iVar1 == 0) {
      __s = __s1 + 9;
      pcVar2 = strchr(__s,0x3d);
      if (pcVar2 != (char *)0x0) {
        __n = (int)pcVar2 - (int)__s;
        if ((int)__n < 0x41) {
          pvVar3 = memcpy(auStack_ec,__s,__n);
          auStack_ec[__n] = 0;
          iVar1 = thunk_FUN_000182e8(pvVar3,acStack_a8);
          if (0 < iVar1) {
            iVar1 = strcmp(pcVar2 + 1,acStack_a8);
            if ((iVar1 == 0) || (iVar1 = strcmp(pcVar2 + 1,"*"), iVar1 == 0)) {
              FUN_00014940(puVar4);
            }
          }
        }
        else {
          FUN_00017cdc(3,"<3>init: property name too long in trigger %s",__s1);
        }
      }
    }
  }
  return;
}
