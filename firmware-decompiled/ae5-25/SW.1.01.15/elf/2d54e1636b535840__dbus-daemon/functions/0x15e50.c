// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015e50
// 地址：0x15e50
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_00015e50(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5,
            char *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
            undefined1 param_10,undefined4 param_11,undefined1 param_12)

{
  int iVar1;
  undefined1 *puVar2;
  char *__s2;
  undefined4 **ppuVar3;
  int iVar4;
  bool bVar5;
  char *__s1;
  undefined4 *apuStack_f0 [51];

  apuStack_f0[1] = (undefined4 *)&param_10;
  *param_7 = 0;
  apuStack_f0[3] = param_7;
  if (param_8 == (undefined4 *)0x0) {
    iVar4 = 1;
  }
  else {
    ppuVar3 = apuStack_f0;
    iVar4 = 1;
    puVar2 = &param_12;
    do {
      ppuVar3 = ppuVar3 + 2;
      ppuVar3[2] = param_8;
      iVar4 = iVar4 + 1;
      *param_9 = 0;
      param_8 = *(undefined4 **)(puVar2 + -8);
      ppuVar3[3] = param_9;
      param_9 = *(undefined4 **)(puVar2 + -4);
      puVar2 = puVar2 + 8;
    } while (param_8 != (undefined4 *)0x0);
  }
  __s2 = (char *)*param_3;
  while( true ) {
    if (__s2 == (char *)0x0) {
      return 1;
    }
    ppuVar3 = apuStack_f0 + 2;
    bVar5 = false;
    __s1 = param_6;
    while( true ) {
      iVar1 = strcmp(__s1,__s2);
      if (iVar1 == 0) {
        bVar5 = true;
        if (*ppuVar3[1] != 0) {
          FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                       "Attribute \"%s\" repeated twice on the same <%s> element",__s1,param_2);
          return 0;
        }
        *ppuVar3[1] = *param_4;
      }
      if (ppuVar3 == apuStack_f0 + iVar4 * 2) break;
      ppuVar3 = ppuVar3 + 2;
      __s1 = (char *)*ppuVar3;
      __s2 = (char *)*param_3;
    }
    if (!bVar5) break;
    param_3 = param_3 + 1;
    __s2 = (char *)*param_3;
    param_4 = param_4 + 1;
  }
  FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
               "Attribute \"%s\" is invalid on <%s> element in this context",*param_3,param_2);
  return 0;
}
