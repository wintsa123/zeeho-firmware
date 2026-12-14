// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、strchr、memcpy、thunk_FUN_000182e8、strcmp，使用字符串 "property:"，并访问全局量 DAT_0002c470，根据条件分支处理。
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
