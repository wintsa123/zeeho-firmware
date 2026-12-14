// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000307e8、FUN_00030bac、FUN_000314f4、FUN_00030d44、free，操作全局量 LAB_000338dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000338a0
// 地址：0x338a0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000338a0(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_1d8 [444];

  if (param_1 != (char *)0x0) {
    iVar1 = FUN_000307e8(auStack_1d8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00030bac(auStack_1d8,2);
    if (iVar1 == 0) {
      iVar1 = 0;
      puVar6 = param_2;
      if (param_2 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x1;
      }
LAB_000338dc:
      do {
        iVar2 = FUN_000314f4(auStack_1d8);
        while( true ) {
          if (iVar2 != 0) {
            FUN_00030d44();
            if (iVar1 < 2) {
              uVar5 = 0;
            }
            else {
              uVar5 = (uint)puVar6 & 1;
            }
            if (uVar5 == 0) {
              return iVar1;
            }
            free((void *)*param_2);
            *param_2 = 0;
            return iVar1;
          }
          __s1 = (char *)FUN_00030f50(auStack_1d8);
          if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,param_1), iVar2 != 0)) break;
          free(__s1);
          puVar4 = puVar6;
          if (iVar1 != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar1 = iVar1 + 1;
          if (puVar4 == (undefined4 *)0x0) goto LAB_000338dc;
          uVar3 = FUN_00030abc(auStack_1d8);
          *param_2 = uVar3;
          iVar2 = FUN_000314f4(auStack_1d8);
        }
        free(__s1);
      } while( true );
    }
  }
  return -1;
}
