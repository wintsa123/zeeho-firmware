// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9dd78、memcmp，使用字符串 "_GLOBAL_"，并访问全局量 LAB_41c9dee8，根据条件分支处理。
// 名称：FUN_41c9de9c
// 地址：0x41c9de9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 * FUN_41c9de9c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__s1;

  iVar2 = FUN_41c9dd78(param_1 + 0xc);
  if (iVar2 < 1) {
    return (undefined4 *)0x0;
  }
  __s1 = *(void **)(param_1 + 0xc);
  if (iVar2 <= *(int *)(param_1 + 4) - (int)__s1) {
    *(int *)(param_1 + 0xc) = (int)__s1 + iVar2;
    if ((*(int *)(param_1 + 8) << 0x1d < 0) && (*(char *)((int)__s1 + iVar2) == '$')) {
      *(int *)(param_1 + 0xc) = (int)__s1 + iVar2 + 1;
    }
    if (iVar2 < 10) {
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 0x10);
        puVar4[1] = 0;
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        if (__s1 != (void *)0x0) {
LAB_41c9dee8:
          puVar4[2] = __s1;
          puVar4[3] = iVar2;
          *puVar4 = 0;
          puVar4[1] = 0;
          goto LAB_41c9def2;
        }
      }
    }
    else {
      iVar3 = memcmp(__s1,"_GLOBAL_",8);
      if (((iVar3 == 0) &&
          (cVar1 = *(char *)((int)__s1 + 8), cVar1 == '$' || (cVar1 == '_' || cVar1 == '.'))) &&
         (*(char *)((int)__s1 + 9) == 'N')) {
        iVar3 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x2c) = (*(int *)(param_1 + 0x2c) + 0x16) - iVar2;
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar2 = *(int *)(param_1 + 0x10);
          puVar4 = (undefined4 *)(iVar2 + iVar3 * 0x10);
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          puVar4[1] = 0;
          *(undefined4 *)(iVar2 + iVar3 * 0x10) = 0;
          puVar4[2] = "(anonymous namespace)";
          puVar4[3] = 0x15;
          goto LAB_41c9def2;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 0x10);
          puVar4[1] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          goto LAB_41c9dee8;
        }
      }
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_41c9def2:
  *(undefined4 **)(param_1 + 0x28) = puVar4;
  return puVar4;
}
